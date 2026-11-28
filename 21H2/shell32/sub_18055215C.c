/*
 * XREFs of sub_18055215C @ 0x18055215C
 * Callers:
 *     sub_18054AD80 @ 0x18054AD80 (sub_18054AD80.c)
 *     sub_180551000 @ 0x180551000 (sub_180551000.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180551FF8 @ 0x180551FF8 (sub_180551FF8.c)
 *     sub_180552840 @ 0x180552840 (sub_180552840.c)
 */

__int64 __fastcall sub_18055215C(__int64 a1, int a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180114470(0x80uLL);
  if ( v7 )
    v8 = (void *)sub_180551FF8((__int64)v7, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D3630, &stru_180636C28, a3);
    sub_180552840(v8);
  }
  return v6;
}
