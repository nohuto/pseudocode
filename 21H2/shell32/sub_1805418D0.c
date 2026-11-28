/*
 * XREFs of sub_1805418D0 @ 0x1805418D0
 * Callers:
 *     sub_1804422B0 @ 0x1804422B0 (sub_1804422B0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1805417F8 @ 0x1805417F8 (sub_1805417F8.c)
 *     sub_180541B20 @ 0x180541B20 (sub_180541B20.c)
 */

__int64 __fastcall sub_1805418D0(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a4 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x28uLL);
  if ( v6 )
    v7 = (void *)sub_1805417F8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D3410, &stru_18062BC50, a4);
    sub_180541B20(v7);
  }
  return v5;
}
