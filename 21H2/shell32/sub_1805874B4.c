/*
 * XREFs of sub_1805874B4 @ 0x1805874B4
 * Callers:
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 * Callees:
 *     sub_18058767C @ 0x18058767C (sub_18058767C.c)
 */

__int64 __fastcall sub_1805874B4(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r9d
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v6 = sub_18058767C(a1, &v8);
  if ( v6 >= 0 )
  {
    *a2 = v8;
    v6 = sub_18058767C(a1, &v8);
    if ( v6 >= 0 )
      *a3 = v8;
  }
  return (unsigned int)v6;
}
