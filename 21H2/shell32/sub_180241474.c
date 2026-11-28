/*
 * XREFs of sub_180241474 @ 0x180241474
 * Callers:
 *     sub_180246C50 @ 0x180246C50 (sub_180246C50.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180240B68 @ 0x180240B68 (sub_180240B68.c)
 *     sub_180243D20 @ 0x180243D20 (sub_180243D20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180241474(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_1800B8AC0(0x130uLL);
  if ( v5 )
    v6 = (void *)sub_180240B68((__int64)v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D0330, riid, ppv);
    sub_180243D20(v6);
  }
  return v4;
}
