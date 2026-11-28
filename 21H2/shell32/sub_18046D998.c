/*
 * XREFs of sub_18046D998 @ 0x18046D998
 * Callers:
 *     sub_18046A2C0 @ 0x18046A2C0 (sub_18046A2C0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180467060 @ 0x180467060 (sub_180467060.c)
 */

__int64 __fastcall sub_18046D998(__int64 a1, void **a2)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_180114470(0x80uLL);
  v4 = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *v3 = off_1805EB678;
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[5] = 0LL;
    v3[6] = 0LL;
    v3[7] = 0LL;
    v3[8] = 0LL;
    v3[9] = 0LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
    v3[12] = 0LL;
    v3[13] = 0LL;
    v3[14] = 0LL;
    *((_DWORD *)v3 + 30) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805D26F0, &stru_180636360, a2);
    sub_180467060(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
