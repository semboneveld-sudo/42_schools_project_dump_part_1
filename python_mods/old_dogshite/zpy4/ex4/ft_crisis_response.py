def ft_crisis_response(filename: str) -> None:
    print(f"CRISIS ALERT: Attempting access to '{filename}'...")

    try:
        with open(filename, "r") as file:
            data = file.read()
        print(f"SUCCESS: Archive recovered - ``{data}``")
        print("STATUS: Normal operations resumed")
        print()  

    except FileNotFoundError:
        print("RESPONSE: Archive not found in storage matrix")
        print("STATUS: Crisis handled, system stable")
        print() 

    except PermissionError:
        print("RESPONSE: Security protocols deny access")
        print("STATUS: Crisis handled, security maintained")
        print() 

    except Exception as e:
        print(f"RESPONSE: Unexpected system error: {e}")
        print("STATUS: Crisis handled, system stable")
        print()  


if __name__ == "__main__":
    print("=== CYBER ARCHIVES - CRISIS RESPONSE SYSTEM ===")
    print()  

    ft_crisis_response("lost_archive.txt")
    ft_crisis_response("classified_vault.txt")
    ft_crisis_response("standard_archive.txt")

    print("All crisis scenarios handled successfully. Archives secure.")