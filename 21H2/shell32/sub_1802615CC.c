/*
 * XREFs of sub_1802615CC @ 0x1802615CC
 * Callers:
 *     sub_180262180 @ 0x180262180 (sub_180262180.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180264FC0 @ 0x180264FC0 (sub_180264FC0.c)
 */

__int64 __fastcall sub_1802615CC(__int64 a1, __int64 *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x18uLL);
  if ( v6 )
  {
    *v6 = off_1805D7CB8;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = *a2;
    *a2 = 0LL;
    v6[1] = v7;
    v5 = QISearch(v6, &stru_1805D0750, &stru_180634D30, a3);
    sub_180264FC0(v6);
  }
  return v5;
}
