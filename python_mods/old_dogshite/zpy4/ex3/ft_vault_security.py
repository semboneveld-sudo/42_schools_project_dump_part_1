def ft_vault_security(inp_file: str) -> None:
    print("=== CYBER ARCHIVES - VAULT SECURITY SYSTEM ===")
    print()

    try:
        with open(inp_file, "r") as file:
            print("Vault connection established with failsafe protocols")
            print()
            print("SECURE EXTRACTION:")
            content = file.read()
            print(content)
            print()

        with open("security_protocols.txt", "r") as extract:
            ex_content = extract.read()

        with open("new_vault.txt", "w") as new_file:
            print("SECURE PRESERVATION:")
            new_file.write(ex_content)
            print(ex_content)
            print()

        print("Vault automatically sealed upon completion")
        print("All vault operations completed with maximum security.")

    except FileNotFoundError:
        print("ERROR: Vault not found")
    except Exception as e:
        print(f"ERROR: {e}")


if __name__ == "__main__":
    ft_vault_security("classified_data.txt")