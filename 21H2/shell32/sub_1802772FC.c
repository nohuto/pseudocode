/*
 * XREFs of sub_1802772FC @ 0x1802772FC
 * Callers:
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180253960 @ 0x180253960 (sub_180253960.c)
 */

__int64 __fastcall sub_1802772FC(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x18uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805D8258;
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D0910, &stru_180634928, a3);
    sub_180253960(v6);
  }
  return v5;
}
