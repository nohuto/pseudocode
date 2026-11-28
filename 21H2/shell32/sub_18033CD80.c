/*
 * XREFs of sub_18033CD80 @ 0x18033CD80
 * Callers:
 *     sub_18033DA10 @ 0x18033DA10 (sub_18033DA10.c)
 *     sub_18033DA20 @ 0x18033DA20 (sub_18033DA20.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18033D180 @ 0x18033D180 (sub_18033D180.c)
 */

__int64 __fastcall sub_18033CD80(int a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x78uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 8) = 1;
    *v7 = off_1805DF070;
    v7[1] = off_1805DF048;
    v7[2] = off_1805DF028;
    v7[3] = off_1805DF000;
    *((_DWORD *)v7 + 9) = a1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D1320, a2, a3);
    sub_18033D180(v8);
  }
  return v6;
}
