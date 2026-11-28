/*
 * XREFs of sub_180557F70 @ 0x180557F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180557A20 @ 0x180557A20 (sub_180557A20.c)
 */

__int64 __fastcall sub_180557F70(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[8] = 0LL;
    *v6 = off_1805CF948;
    v6[1] = off_1805CF9A8;
    v6[2] = off_1805CF9F0;
    v6[3] = off_1805CFA18;
    v6[4] = off_1805CFA48;
    v6[5] = off_1805CF8E8;
    v6[6] = off_1805CF910;
    v6[7] = off_1805CF930;
    *((_DWORD *)v6 + 28) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D36E0, a2, a3);
    sub_180557A20((__int64)v7);
  }
  return v5;
}
