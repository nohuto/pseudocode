/*
 * XREFs of sub_1804AE930 @ 0x1804AE930
 * Callers:
 *     sub_1804AE43C @ 0x1804AE43C (sub_1804AE43C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804AA260 @ 0x1804AA260 (sub_1804AA260.c)
 *     sub_1804AD740 @ 0x1804AD740 (sub_1804AD740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AE930(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  unsigned int v8; // edi
  LPVOID v9; // rax
  void *v10; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = sub_180114470(0x28uLL);
  if ( v9 )
    v10 = (void *)sub_1804AA260((__int64)v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805D0200, &stru_180622B88, ppv);
    sub_1804AD740((__int64)v10);
  }
  return v8;
}
