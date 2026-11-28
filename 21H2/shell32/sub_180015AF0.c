/*
 * XREFs of sub_180015AF0 @ 0x180015AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015D50 @ 0x180015D50 (sub_180015D50.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180015AF0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(48LL, &unk_180704D38);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)v6 = off_1805B08F8;
    *(_QWORD *)(v6 + 16) = off_1805B08A0;
    *(_DWORD *)(v6 + 24) = 1;
    *(_DWORD *)(v6 + 28) = 2;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_BYTE *)(v6 + 32) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0870, a2, a3);
    sub_180015D50(v7);
  }
  return v5;
}
