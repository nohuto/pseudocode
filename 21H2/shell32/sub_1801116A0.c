/*
 * XREFs of sub_1801116A0 @ 0x1801116A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111760 @ 0x180111760 (sub_180111760.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1801116A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (_DWORD *)sub_180114470(16LL, &unk_180704D38);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805D5548;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805C6C60, a2, a3);
    sub_180111760(v6);
  }
  return v5;
}
