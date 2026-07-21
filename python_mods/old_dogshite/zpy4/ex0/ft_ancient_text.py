def ft_ancient_text(inp_file: str) -> None:
    print("=== CYBER ARCHIVES - DATA RECOVERY SYSTEM ===")
    print()

    try:
        print(f"Accessing Storage Vault: {inp_file}")
        print("Connection established...")
        print()
        print("RECOVERED DATA:")

        file = open(inp_file, "r")
        content = file.read()
        print(content)
        file.close()
        print()
        print("Data recovery complete. Storage unit disconnected.")

    except FileNotFoundError:
        print("ERROR: Storage vault not found. Run data generator first.")


if __name__ == "__main__":
    ft_ancient_text("ancient_fragment.txt")