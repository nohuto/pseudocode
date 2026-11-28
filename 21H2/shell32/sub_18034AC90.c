/*
 * XREFs of sub_18034AC90 @ 0x18034AC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18034AC40 @ 0x18034AC40 (sub_18034AC40.c)
 */

__int64 __fastcall sub_18034AC90(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x220uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = off_1805DFE00;
    v6[1] = off_1805DFDA0;
    *((_WORD *)v6 + 10) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D15E0, a2, a3);
    sub_18034AC40((volatile signed __int32 *)v7);
  }
  return v5;
}
