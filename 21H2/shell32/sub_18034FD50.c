/*
 * XREFs of sub_18034FD50 @ 0x18034FD50
 * Callers:
 *     sub_18034FE70 @ 0x18034FE70 (sub_18034FE70.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18034FE30 @ 0x18034FE30 (sub_18034FE30.c)
 */

__int64 __fastcall sub_18034FD50(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x10uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805E0190;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805D1610, a2, a3);
    sub_18034FE30(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
