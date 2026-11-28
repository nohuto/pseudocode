/*
 * XREFs of sub_180016B30 @ 0x180016B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016C20 @ 0x180016C20 (sub_180016C20.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180016B30(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(56LL, &unk_180704D38);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)v6 = off_1805B0B68;
    *(_QWORD *)(v6 + 16) = off_1805B0B38;
    *(_QWORD *)(v6 + 24) = off_1805B0B18;
    *(_QWORD *)(v6 + 32) = off_1805B0AC0;
    *(_DWORD *)(v6 + 40) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0A70, a2, a3);
    sub_180016C20(v7);
  }
  return v5;
}
