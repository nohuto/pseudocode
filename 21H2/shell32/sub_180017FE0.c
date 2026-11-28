/*
 * XREFs of sub_180017FE0 @ 0x180017FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180017810 @ 0x180017810 (sub_180017810.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180017FE0(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180114470(32LL, &unk_180704D38);
  v6 = (void *)v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)v5 = off_1805B1020;
    *(_QWORD *)(v5 + 16) = off_1805B0FC8;
    *(_DWORD *)(v5 + 24) = 1;
    *(_BYTE *)(v5 + 28) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = -2147024882;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805B0870, a2, a3);
    sub_180017810((volatile signed __int32 *)v6);
  }
  return v7;
}
