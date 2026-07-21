from typing import Any
from abc import ABC, abstractmethod


class DataProcessor(ABC):

    @abstractmethod
    def process(self, data: Any) -> str:
        pass

    @abstractmethod
    def validate(self, data: Any) -> bool:
        pass

    def format_output(self, result: str) -> str:
        return f"Output: {result}"


class NumericProcessor(DataProcessor):

    def validate(self, data: Any) -> bool:
        if type(data) != list:
            return False
        for item in data:
            if type(item) not in (int, float):
                return False
        return True

    def process(self, data: Any) -> str:
        try:
            if not self.validate(data):
                return "Invalid numeric data"

            count = len(data)
            total = sum(data)
            avg = total / count
            result = f"Processed {count} numeric values, sum={total}, avg={avg}"
            return super().format_output(result)

        except Exception as e:
            return f"Processing error: {e}"


class TextProcessor(DataProcessor):

    def validate(self, data: Any) -> bool:
        return type(data) == str

    def process(self, data: Any) -> str:
        try:
            if not self.validate(data):
                return "Invalid text data"

            word_count = 0
            in_word = False

            for char in data:
                if char != " " and not in_word:
                    word_count += 1
                    in_word = True
                elif char == " ":
                    in_word = False

            char_count = len(data)
            result = (
                f"Processed text: {char_count} characters, {word_count} words"
            )
            return super().format_output(result)

        except Exception as e:
            return f"Processing error: {e}"


class LogProcessor(DataProcessor):

    def validate(self, data: Any) -> bool:
        return type(data) == str

    def process(self, data: Any) -> str:
        try:
            if not self.validate(data):
                return "Invalid data type"

            if "ERROR" in data:
                level = "ALERT"
                message = f"ERROR level detected: {data[7:]}"
            elif "INFO" in data:
                level = "INFO"
                message = f"INFO level detected: {data[6:]}"
            else:
                level = "LOG"
                message = f"LOG entry detected: {data}"

            result = f"[{level}] {message}"
            return super().format_output(result)

        except Exception as e:
            return f"Processing error: {e}"


def stream_processor() -> None:
    print("=== CODE NEXUS - DATA PROCESSOR FOUNDATION ===")
    print()

    print("Initializing Numeric Processor...")
    numeric_data = [1, 2, 3, 4, 5]
    print(f"Processing data: {numeric_data}")
    numeric = NumericProcessor()

    if numeric.validate(numeric_data):
        print("Validation: Numeric data verified")
        print(numeric.process(numeric_data))
    else:
        print("Validation failed")

    print()

    print("Initializing Text Processor...")
    text_data = "Hello Nexus World"
    print(f'Processing data: "{text_data}"')
    text = TextProcessor()

    if text.validate(text_data):
        print("Validation: Text data verified")
        print(text.process(text_data))
    else:
        print("Validation failed")

    print()

    print("Initializing Log Processor...")
    log_data = "ERROR: Connection timeout"
    print(f'Processing data: "{log_data}"')
    log_proc = LogProcessor()

    if log_proc.validate(log_data):
        print("Validation: Log entry verified")
        print(log_proc.process(log_data))
    else:
        print("Validation failed")

    print()

    print("=== Polymorphic Processing Demo ===")
    print("Processing multiple data types through same interface...")
    print()

    processors = [NumericProcessor(), TextProcessor(), LogProcessor()]
    data_items = [[1, 2, 3], "Hello world", "INFO: System ready"]

    i = 1
    for proc in processors:
        result = proc.process(data_items[i - 1])
        print(f"Result {i}: {result[8:]}")
        i += 1
        print()

    print("Foundation systems online. Nexus ready for advanced streams.")


if __name__ == "__main__":
    stream_processor()
