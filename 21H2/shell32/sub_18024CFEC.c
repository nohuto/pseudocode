/*
 * XREFs of sub_18024CFEC @ 0x18024CFEC
 * Callers:
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 *     sub_18024D4C4 @ 0x18024D4C4 (sub_18024D4C4.c)
 *     sub_18024DEAC @ 0x18024DEAC (sub_18024DEAC.c)
 *     sub_18028B5CC @ 0x18028B5CC (sub_18028B5CC.c)
 * Callees:
 *     sub_1800B1DCC @ 0x1800B1DCC (sub_1800B1DCC.c)
 *     sub_1800B1ECC @ 0x1800B1ECC (sub_1800B1ECC.c)
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 */

__int64 __fastcall sub_18024CFEC(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = sub_1800B1ECC((__int64)a1);
  if ( v5 >= 0 )
    v4 = sub_18024DB9C(*a1, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)sub_1800B1DCC((__int64)a1) >= 0 )
    return (unsigned int)sub_18024DB9C(a1[2], a2, 0LL);
  return v4;
}
