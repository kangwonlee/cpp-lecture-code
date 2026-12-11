def center_deflection(b):
    return (
        b['load_N'] * b['length_m'] * b['length_m'] * b['length_m']
        /(48.0 * b['E_Pa'] * b['I_m4'])
    )

def main():
    beam = {
        'length_m': 3.0,
        'load_N': 9600,
        'E_Pa': 200e9,
        'I_m4': 1e-5,
    }
    print(f"{center_deflection(beam)*1e3} mm")

if "__main__" == __name__:
    main()
