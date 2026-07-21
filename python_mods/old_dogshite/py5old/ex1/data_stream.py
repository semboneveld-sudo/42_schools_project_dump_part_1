from typing import Any, Union, List, Dict, Optional
from abc import ABC, abstractmethod


class DataStream(ABC):

    def __init__(self, stream_id: str) -> None:
        self.stream_id: str = stream_id

    @abstractmethod
    def process_batch(self, data_batch: List[Any]) -> str:
        pass

    def filter_data(
        self, data_batch: List[Any], criteria: Optional[str] = None
    ) -> List[Any]:
        if criteria is None:
            return data_batch
        filtered: List[Any] = []
        for item in data_batch:
            if criteria in str(item):
                filtered.append(item)
        return filtered

    def get_stats(self) -> Dict[str, Union[str, int, float]]:
        return {"stream_id": self.stream_id}


class SensorStream(DataStream):

    def __init__(self, stream_id: str) -> None:
        super().__init__(stream_id)
        self.stream_id: str = stream_id
        self.criteria: List[str] = ["temp:", "humidity:", "pressure:"]
        self.result: List[str] = []

    def process_batch(self, data_batch: List[Any]) -> str:
        if not data_batch:
            return "No data"

        temps: List[float] = []
        high = 0

        for data in data_batch:
            if "temp:" in data:
                try:
                    key, value = data.split(":")
                    if key == "temp":
                        temp = float(value)
                    temps.append(temp)
                    if temp > 30:
                        high += 1
                except ValueError:
                    continue

        try:
            average = sum(temps) / len(temps)
            if high > 0:
                return (
                    f"{len(data_batch)} readings processed, {high} critical"
                    " sensor alerts"
                )

            return (
                f"Sensor analysis: {len(data_batch)} readings processed, avg"
                f" temp {average:.2f}°C"
            )
        except ZeroDivisionError:
            return (
                f"Sensor analysis: {len(data_batch)} readings processed, no"
                " temperature data"
            )


class TransactionStream(DataStream):

    def __init__(self, stream_id: str) -> None:
        super().__init__(stream_id)
        self.stream_id: str = stream_id
        self.criteria: List[str] = ["buy:", "sell:"]
        self.result: List[str] = []

    def process_batch(self, data_batch: List[Any]) -> str:
        if not data_batch:
            return "No data"

        flow = 0
        big = 0

        try:
            count = len(data_batch)

            for data in data_batch:
                if "buy:" in data or "sell:" in data:
                    key, value = data.split(":")
                    amount = int(value)

                    if key == "buy":
                        flow += amount
                        if amount > 150:
                            big += 1
                    elif key == "sell":
                        flow -= amount

            if flow >= 0:
                sign = "+"
            else:
                sign = ""

        except Exception as e:
            return f"Error: {e}"

        if big > 0:
            return f"{count} operations, {big} large transaction"

        return (
            f"Transaction Analysis: {count} operations, net flow:"
            f" {sign}{flow} units"
        )


class EventStream(DataStream):

    def __init__(self, stream_id: str) -> None:
        super().__init__(stream_id)
        self.stream_id: str = stream_id
        self.criteria: List[str] = ["login", "error", "logout"]
        self.result: List[str] = []

    def process_batch(self, data_batch: List[Any]) -> str:
        if not data_batch:
            return "No data"

        count = len(data_batch)
        err_cnt = 0

        try:
            for data in data_batch:
                if "error" in data:
                    err_cnt += 1

        except Exception as e:
            return f"Error: {e}"

        return f"Event analysis: {count} events, {err_cnt} error detected"


class StreamProcessor:

    def __init__(self) -> None:
        self.streams: List[DataStream] = []

    def add_stream(self, stream: DataStream) -> None:
        self.streams.append(stream)

    def process_all(self, data_batches: List[List[Any]]) -> List[str]:
        all_results: List[str] = []

        try:
            for stream in self.streams:
                filtered_batch: List[Any] = []

                for batch in data_batches:
                    for crit in stream.criteria:
                        crit_matches = stream.filter_data(batch, crit)

                        if crit_matches:
                            filtered_batch.extend(crit_matches)

                result = stream.process_batch(filtered_batch)
                stream.result.append(result)
                all_results.append(result)

        except Exception as e:
            print(f"Error during processing: {e}")

        return all_results


def stream_processor() -> None:
    print("=== CODE NEXUS - POLYMORPHIC STREAM SYSTEM ===")
    print()

    sensor_stream = SensorStream("SENSOR_001")
    transaction_stream = TransactionStream("TRANS_001")
    event_stream = EventStream("EVENT_001")

    processor = StreamProcessor()
    processor.add_stream(sensor_stream)
    processor.add_stream(transaction_stream)
    processor.add_stream(event_stream)

    sensor_data = ["temp:22.5", "humidity:65", "pressure:1013"]
    transaction_data = ["buy:100", "sell:150", "buy:75"]
    event_data = ["login", "error", "logout"]

    data_batches = [transaction_data, sensor_data, event_data]

    results = processor.process_all(data_batches)

    print("Initializing Sensor Stream...")
    print("Stream ID: SENSOR_001")
    print(f"Processing sensor data: {sensor_data}")
    print(results[0])
    print()

    print("Initializing Transaction Stream...")
    print("Stream ID: TRANS_001")
    print(f"Processing transaction data: {transaction_data}")
    print(results[1])
    print()

    print("Initializing Event Stream...")
    print("Stream ID: EVENT_001")
    print(f"Processing event data: {event_data}")
    print(results[2])
    print()

    polymorphic_demo()


def polymorphic_demo():
    print("=== Polymorpic Stream Processing ===")
    print("Processing mixed stream types through unified interface...")
    print()

    sensor_stream = SensorStream("SENSOR_001")
    transaction_stream = TransactionStream("TRANS_001")
    event_stream = EventStream("EVENT_001")

    processor = StreamProcessor()

    processor.add_stream(sensor_stream)
    processor.add_stream(transaction_stream)
    processor.add_stream(event_stream)

    data_batch_1 = ["temp:31.7", "temp:34.7", "fake info"]

    data_batch_2 = ["buy:200", "sell:50", "buy:25", "sell:75"]

    data_batch_3 = ["login", "error", "logout"]

    data_batches = [data_batch_2, data_batch_1, data_batch_3]

    results = processor.process_all(data_batches)

    readings = ""
    for c in results[0]:
        if c == ",":
            break
        readings += c

    operations = ""
    for c in results[1]:
        if c == ",":
            break
        operations += c

    events = results[2]

    print("Batch 1 Results:")
    print(f"- Sensor data: {readings}")
    print(f"- Transaction data: {operations} processed")
    print(f"- Event data: {events[16:24]} processed")

    print()
    print("Stream filtering active: High-priority data only")

    crit_sens = results[0]
    large_trans = results[1]

    print(f"Filtered results: {crit_sens[22:]}, {large_trans[14:]}")
    print()
    print("All streams processed successfully. Nexus throughput optimal.")


if __name__ == "__main__":
    stream_processor()
