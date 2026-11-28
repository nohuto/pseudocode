/*
 * XREFs of sub_180018B90 @ 0x180018B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018C70 @ 0x180018C70 (sub_180018C70.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180018B90(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x40uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)v6 = off_1805B11D0;
    *(_QWORD *)(v6 + 16) = off_1805B1190;
    *(_QWORD *)(v6 + 24) = off_1805B1170;
    *(_DWORD *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B1110, a2, a3);
    sub_180018C70(v7);
  }
  return v5;
}
