/*
 * XREFs of sub_180483914 @ 0x180483914
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 * Callees:
 *     sub_18001DB50 @ 0x18001DB50 (sub_18001DB50.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180483914(int a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805EC280;
    v6[3] = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D2900, &stru_180636400, a3);
    sub_18001DB50(v6);
  }
  return v5;
}
