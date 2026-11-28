/*
 * XREFs of sub_180426940 @ 0x180426940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042779C @ 0x18042779C (sub_18042779C.c)
 *     sub_180427FA4 @ 0x180427FA4 (sub_180427FA4.c)
 */

__int64 __fastcall sub_180426940(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18042779C(a1, a1 + 48);
  if ( (int)result >= 0 )
    return sub_180427FA4(a1 - 32, a2);
  return result;
}
