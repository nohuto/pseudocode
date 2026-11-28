/*
 * XREFs of sub_18052AEBC @ 0x18052AEBC
 * Callers:
 *     sub_18052A68C @ 0x18052A68C (sub_18052A68C.c)
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_18052C610 @ 0x18052C610 (sub_18052C610.c)
 */

__int64 __fastcall sub_18052AEBC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  __int64 result; // rax

  result = sub_1800C69B8((LPVOID *)(a1 + 184), a7, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
    return sub_18052C610(a1, a2, a3, a4, a5, a6);
  return result;
}
