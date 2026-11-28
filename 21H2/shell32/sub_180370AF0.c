/*
 * XREFs of sub_180370AF0 @ 0x180370AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180368A14 @ 0x180368A14 (sub_180368A14.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 */

__int64 __fastcall sub_180370AF0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xE0uLL);
  if ( v6 )
    v7 = (void *)sub_180368A14((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1A40, a2, a3);
    sub_18036CD40(v7);
  }
  return v5;
}
