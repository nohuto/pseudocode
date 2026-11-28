/*
 * XREFs of sub_180370A60 @ 0x180370A60
 * Callers:
 *     sub_18036961C @ 0x18036961C (sub_18036961C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803689C4 @ 0x1803689C4 (sub_1803689C4.c)
 *     sub_18036CD10 @ 0x18036CD10 (sub_18036CD10.c)
 */

__int64 __fastcall sub_180370A60(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x260uLL);
  if ( v6 )
    v7 = (void *)sub_1803689C4((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D19D0, a2, a3);
    sub_18036CD10((__int64)v7);
  }
  return v5;
}
