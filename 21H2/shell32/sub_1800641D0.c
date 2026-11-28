/*
 * XREFs of sub_1800641D0 @ 0x1800641D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064290 @ 0x180064290 (sub_180064290.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800641D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x38uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_DWORD *)(v6 + 36) = 0;
    *(_DWORD *)(v6 + 40) = 0;
    *(_DWORD *)(v6 + 48) = 0;
    *(_QWORD *)v6 = off_1805B6A38;
    *(_QWORD *)(v6 + 16) = off_1805B6A08;
    *(_QWORD *)(v6 + 24) = off_1805B69E8;
    *(_DWORD *)(v6 + 32) = 1;
    *(_BYTE *)(v6 + 44) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B69B8, a2, a3);
    sub_180064290(v7);
  }
  return v5;
}
