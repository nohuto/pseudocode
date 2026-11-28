/*
 * XREFs of sub_18000FD70 @ 0x18000FD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18000FD70(__int64 a1, const IID *a2, void **a3)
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
    *(_DWORD *)(v6 + 36) = 0;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_DWORD *)(v6 + 32) = 1;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)v6 = off_1805AEE50;
    *(_QWORD *)(v6 + 16) = off_1805AEE30;
    *(_QWORD *)(v6 + 24) = off_1805AEE10;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AEDD0, a2, a3);
    sub_18000FF00(v7);
  }
  return v5;
}
