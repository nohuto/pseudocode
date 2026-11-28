/*
 * XREFs of sub_180514D30 @ 0x180514D30
 * Callers:
 *     sub_1802870D0 @ 0x1802870D0 (sub_1802870D0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180513358 @ 0x180513358 (sub_180513358.c)
 *     sub_180514030 @ 0x180514030 (sub_180514030.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180514D30(__int64 a1, _OWORD *a2, IUnknown *a3, __int64 a4, void **ppv)
{
  LPVOID v8; // rax
  void *v9; // rbx
  unsigned int v10; // edi

  *ppv = 0LL;
  v8 = sub_1800B8AC0(0x68uLL);
  if ( v8 )
    v9 = (void *)sub_180513358((__int64)v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = QISearch(v9, &stru_1805D30A0, &stru_180628208, ppv);
    sub_180514030((volatile signed __int32 *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
