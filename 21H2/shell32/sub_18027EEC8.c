/*
 * XREFs of sub_18027EEC8 @ 0x18027EEC8
 * Callers:
 *     sub_18027EC70 @ 0x18027EC70 (sub_18027EC70.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180271E40 @ 0x180271E40 (sub_180271E40.c)
 *     sub_180272840 @ 0x180272840 (sub_180272840.c)
 *     sub_180282F30 @ 0x180282F30 (sub_180282F30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027EEC8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  *ppv = 0LL;
  v6 = sub_180114470(0x48uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180271E40((__int64)v6, 0LL, a2, 0);
    *v7 = &off_1805D8DB0;
    v7[2] = off_1805D8CD8;
    v7[8] = off_1805D8D30;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180282F30(v7, (IID *)&stru_180623698, ppv);
    sub_180272840((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
