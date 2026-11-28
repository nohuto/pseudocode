/*
 * XREFs of sub_1803F4A40 @ 0x1803F4A40
 * Callers:
 *     sub_1803FADA0 @ 0x1803FADA0 (sub_1803FADA0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803F3B70 @ 0x1803F3B70 (sub_1803F3B70.c)
 *     sub_1803F4ED0 @ 0x1803F4ED0 (sub_1803F4ED0.c)
 */

__int64 __fastcall sub_1803F4A40(__int64 a1)
{
  void **v1; // rsi
  unsigned int v2; // edi
  LPVOID v3; // rax
  void *v4; // rbx

  v1 = (void **)(a1 + 80);
  sub_180034C40((__int64 *)(a1 + 80));
  *v1 = 0LL;
  v2 = -2147024882;
  v3 = sub_1800B8AC0(0x2320uLL);
  if ( v3 )
    v4 = (void *)sub_1803F3B70((__int64)v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = QISearch(v4, &stru_1805D22F0, &stru_180635E90, v1);
    sub_1803F4ED0(v4);
  }
  return v2;
}
