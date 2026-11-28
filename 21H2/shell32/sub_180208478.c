/*
 * XREFs of sub_180208478 @ 0x180208478
 * Callers:
 *     sub_18020E19C @ 0x18020E19C (sub_18020E19C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802127C0 @ 0x1802127C0 (sub_1802127C0.c)
 */

__int64 __fastcall sub_180208478(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rbx

  v3 = -2147024882;
  v4 = sub_180114470(0x218uLL);
  if ( v4 )
  {
    v4[1] = 1LL;
    *v4 = &off_1805D6808;
    *((_WORD *)v4 + 8) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = QISearch(v4, &stru_1805D0220, &stru_1806349C8, a2);
    sub_1802127C0(v4);
  }
  return v3;
}
