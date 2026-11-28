/*
 * XREFs of sub_1804B8F58 @ 0x1804B8F58
 * Callers:
 *     sub_1803B7A58 @ 0x1803B7A58 (sub_1803B7A58.c)
 *     sub_1803B7C00 @ 0x1803B7C00 (sub_1803B7C00.c)
 *     sub_1804B8400 @ 0x1804B8400 (sub_1804B8400.c)
 *     sub_1804B8660 @ 0x1804B8660 (sub_1804B8660.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804B40F0 @ 0x1804B40F0 (sub_1804B40F0.c)
 *     sub_1804B47C0 @ 0x1804B47C0 (sub_1804B47C0.c)
 */

__int64 __fastcall sub_1804B8F58(__int64 a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[9] = 0LL;
    v6[10] = 0LL;
    *v6 = off_1805EF400;
    v6[1] = off_1805EF3E0;
    v6[2] = off_1805EF3A0;
    v6[3] = off_1805EF360;
    v6[4] = off_1805EF340;
    v6[7] = off_1805EF318;
    *((_DWORD *)v6 + 16) = 1;
    v6[11] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804B40F0((__int64)v7 + 16, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D2C80, &stru_18062A558, a3);
    sub_1804B47C0((__int64)v7);
  }
  return (unsigned int)v5;
}
