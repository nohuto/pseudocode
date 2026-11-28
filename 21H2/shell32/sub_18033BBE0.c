/*
 * XREFs of sub_18033BBE0 @ 0x18033BBE0
 * Callers:
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180323B64 @ 0x180323B64 (sub_180323B64.c)
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 *     sub_180332758 @ 0x180332758 (sub_180332758.c)
 *     sub_180333820 @ 0x180333820 (sub_180333820.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033BBE0(
        DirectUI::Element *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        void **ppv)
{
  LPVOID v16; // rax
  void *v17; // rdi
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8

  v16 = sub_180114470(0x230uLL);
  if ( v16 )
    v17 = (void *)sub_180323B64((__int64)v16, a2, a5, a6, a7, a8, a10);
  else
    v17 = 0LL;
  if ( v17 )
  {
    v18 = sub_180332758((__int64)v17, a3, a4, a1, a9);
    if ( v18 >= 0 )
    {
      v18 = sub_180333820((__int64)v17, v19, v20);
      if ( v18 >= 0 )
        v18 = QISearch(v17, &stru_1805D1290, &stru_1806358E0, ppv);
    }
    sub_18032BEE0((volatile signed __int32 *)v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}
