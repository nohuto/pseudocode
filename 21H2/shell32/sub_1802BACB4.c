/*
 * XREFs of sub_1802BACB4 @ 0x1802BACB4
 * Callers:
 *     sub_18009B024 @ 0x18009B024 (sub_18009B024.c)
 * Callees:
 *     sub_18001DB50 @ 0x18001DB50 (sub_18001DB50.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1802BACB4(__int64 a1, void **a2)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi

  *a2 = 0LL;
  v3 = sub_180114470(0x10uLL);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &off_1805DA6B0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_1805D0EA0, &stru_1806341A0, a2);
    sub_18001DB50(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
