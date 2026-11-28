/*
 * XREFs of sub_18033BA90 @ 0x18033BA90
 * Callers:
 *     sub_18033C390 @ 0x18033C390 (sub_18033C390.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180323864 @ 0x180323864 (sub_180323864.c)
 *     sub_18032BEB0 @ 0x18032BEB0 (sub_18032BEB0.c)
 *     sub_180330858 @ 0x180330858 (sub_180330858.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033BA90(IID *riid, void **ppv)
{
  LPVOID v4; // rax
  unsigned int *v5; // rbx
  int v6; // edi

  *ppv = 0LL;
  v4 = sub_180114470(0x188uLL);
  if ( v4 )
    v5 = (unsigned int *)sub_180323864((__int64)v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = sub_180330858(v5 + 30);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &stru_1805D1240, riid, ppv);
    sub_18032BEB0((__int64)(v5 + 12));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
