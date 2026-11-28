/*
 * XREFs of sub_180111450 @ 0x180111450
 * Callers:
 *     sub_1800E6DF4 @ 0x1800E6DF4 (sub_1800E6DF4.c)
 * Callees:
 *     sub_180111580 @ 0x180111580 (sub_180111580.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180111450(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  *a3 = 0LL;
  v6 = sub_180114470(88LL, &unk_180704D38);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = &off_1805D5318;
    *(_DWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = &off_1805B8348;
    *(_QWORD *)(v6 + 32) = &unk_180625EA0;
    *(_QWORD *)(v6 + 40) = &unk_18061C350;
    *(_DWORD *)(v6 + 48) = 1;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 72) = 0LL;
    *(_QWORD *)v6 = &off_1805B7F18;
    *(_QWORD *)(v6 + 8) = off_1805B7EF0;
    *(_QWORD *)(v6 + 24) = off_1805B7EE0;
    *(_QWORD *)(v6 + 64) = off_1805B7EB0;
    *(_DWORD *)(v6 + 80) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B7E10, a2, a3);
    sub_180111580(v7);
  }
  return v5;
}
