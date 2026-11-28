/*
 * XREFs of sub_1804B9124 @ 0x1804B9124
 * Callers:
 *     sub_1803B7E00 @ 0x1803B7E00 (sub_1803B7E00.c)
 *     sub_1804B8AE0 @ 0x1804B8AE0 (sub_1804B8AE0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804B4180 @ 0x1804B4180 (sub_1804B4180.c)
 *     sub_1804B4820 @ 0x1804B4820 (sub_1804B4820.c)
 */

__int64 __fastcall sub_1804B9124(__int64 a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x58uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 14) = 1;
    *v6 = off_1805EF078;
    v6[1] = off_1805EF058;
    v6[2] = off_1805EF018;
    v6[3] = off_1805EF480;
    v6[4] = off_1805EF460;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804B4180((__int64)v7 + 16, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D2D00, &stru_18062A548, a3);
    sub_1804B4820((__int64)v7);
  }
  return (unsigned int)v5;
}
