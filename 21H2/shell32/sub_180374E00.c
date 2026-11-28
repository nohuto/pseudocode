/*
 * XREFs of sub_180374E00 @ 0x180374E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18037355C @ 0x18037355C (sub_18037355C.c)
 */

__int64 __fastcall sub_180374E00(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = sub_18037355C(a1, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 == 12;
  return v2;
}
