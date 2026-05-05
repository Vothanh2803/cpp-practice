import sys

def calculate_p_ab_from_inputs():
    try:
        p_a_str = input("Nhap gia tri P(A): ")
        p_a = float(p_a_str)
        if not 0 <= p_a <= 1:
            raise ValueError("P(A) phai la xac suat trong khoang [0, 1].")

        p_ba_str = input("Nhap gia tri P(B|A): ")
        p_ba = float(p_ba_str)
        if not 0 <= p_ba <= 1:
            raise ValueError("P(B|A) phai la xac suat trong khoang [0, 1].")

        p_bc_ac_str = input("Nhap gia tri P(B!|A!): ")
        p_bc_ac = float(p_bc_ac_str)
        if not 0 <= p_bc_ac <= 1:
            raise ValueError("P(B!|A!) phai la xac suat trong khoang [0, 1].")

    except ValueError as e:
        print(f"Loi nhap du lieu: {e}")
        return None

    # Calculate intermediate probabilities
    p_ac = 1.0 - p_a
    p_b_ac = 1.0 - p_bc_ac
    p_b = (p_ba * p_a) + (p_b_ac * p_ac)

    # Handle the case where P(B) is zero to avoid division by zero
    if p_b == 0:
        print("Khong the tinh P(A|B) vi P(B) = 0.")
        return None

    p_ab = (p_ba * p_a) / p_b
    return p_ab

if __name__ == "__main__":
    result_p_ab = calculate_p_ab_from_inputs()

    if result_p_ab is not None:
        print("\nKet qua tinh toan:")
        print(f"P(A|B) = {result_p_ab:.10f}")  # Print with 10 decimal places
