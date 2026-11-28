/*
 * XREFs of sub_180046E6C @ 0x180046E6C
 * Callers:
 *     sub_1800A67E0 @ 0x1800A67E0 (sub_1800A67E0.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1800F1E50 @ 0x1800F1E50 (sub_1800F1E50.c)
 * Callees:
 *     sub_180046F30 @ 0x180046F30 (sub_180046F30.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180046E6C(__int64 a1, void **a2)
{
  __int64 v3; // rax
  void *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = sub_180114470(32LL, &unk_180704D38);
  v4 = (void *)v3;
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_DWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 28) = 0;
    *(_QWORD *)v3 = &off_1805D5178;
    *(_DWORD *)(v3 + 8) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805B3F80, &stru_18061FAA8, a2);
    sub_180046F30(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
