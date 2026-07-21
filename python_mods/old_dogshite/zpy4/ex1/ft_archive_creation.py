def ft_archive_creation(inp_file: str) -> None:
    print("=== CYBER ARCHIVES - PRESERVATION SYSTEM ===")
    print()

    print(f"Initializing new storage unit: {inp_file}")

    try:
        file = open(inp_file, "w")
        print("Storage unit created successfully...")
        print()

        print("Inscribing preservation data...")
        print()

        entry1 = "[ENTRY 001] New quantum algorithm discovered"
        entry2 = "[ENTRY 002] Efficiency increased by 347%"
        entry3 = "[ENTRY 003] Archived by Data Archivist trainee"

        file.write(entry1 + "\n")
        file.write(entry2 + "\n")
        file.write(entry3 + "\n")

        print(entry1)
        print(entry2)
        print(entry3)
        print()

        file.close()

        print("Data inscription complete. Storage unit sealed.")
        print()
        print(f"Archive '{inp_file}' ready for long-term preservation.")

    except Exception:
        print("ERROR: Failed to create archive.")


if __name__ == "__main__":
    ft_archive_creation("new_discovery.txt")