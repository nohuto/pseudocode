/*
 * XREFs of sub_1803D4680 @ 0x1803D4680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803D4188 @ 0x1803D4188 (sub_1803D4188.c)
 *     sub_1803D5320 @ 0x1803D5320 (sub_1803D5320.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D4680(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  LPVOID v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  *a4 = 0LL;
  v6 = sub_1800B8AC0(0x40uLL);
  if ( v6 )
    v7 = (void *)sub_1803D4188((__int64)v6, a1 - 40);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805D1140, &stru_180622B88, a4);
    sub_1803D5320(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
