/*
 * XREFs of sub_180016D00 @ 0x180016D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016EA0 @ 0x180016EA0 (sub_180016EA0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180016D00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x28uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)v6 = off_1805B0C68;
    *(_QWORD *)(v6 + 8) = off_1805B0C40;
    *(_QWORD *)(v6 + 16) = off_1805B0C10;
    *(_DWORD *)(v6 + 32) = 1;
    *(_DWORD *)(v6 + 36) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0BD0, a2, a3);
    sub_180016EA0(v7);
  }
  return v5;
}
