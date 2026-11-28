/*
 * XREFs of sub_180256B80 @ 0x180256B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180256B50 @ 0x180256B50 (sub_180256B50.c)
 */

__int64 __fastcall sub_180256B80(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x14uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = off_1805D7570;
    v6[1] = off_1805D7590;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0640, a2, a3);
    sub_180256B50((volatile signed __int32 *)v7);
  }
  return v5;
}
