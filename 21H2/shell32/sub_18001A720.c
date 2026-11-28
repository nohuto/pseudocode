/*
 * XREFs of sub_18001A720 @ 0x18001A720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017810 @ 0x180017810 (sub_180017810.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18001A720(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(32LL, &unk_180704D38);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)v6 = off_1805B1020;
    *(_QWORD *)(v6 + 16) = off_1805B1780;
    *(_DWORD *)(v6 + 24) = 1;
    *(_BYTE *)(v6 + 28) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0870, a2, a3);
    sub_180017810((volatile signed __int32 *)v7);
  }
  return v5;
}
