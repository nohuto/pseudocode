/*
 * XREFs of sub_1803FADA0 @ 0x1803FADA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803F3AE4 @ 0x1803F3AE4 (sub_1803F3AE4.c)
 *     sub_1803F4A40 @ 0x1803F4A40 (sub_1803F4A40.c)
 *     sub_1803F4EA0 @ 0x1803F4EA0 (sub_1803F4EA0.c)
 */

__int64 __fastcall sub_1803FADA0(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x138uLL);
  if ( v6 )
    v7 = (void *)sub_1803F3AE4((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_1803F4A40((__int64)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D2310, a2, a3);
    sub_1803F4EA0((__int64)v7);
  }
  return (unsigned int)v5;
}
