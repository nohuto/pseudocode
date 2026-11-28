/*
 * XREFs of sub_1804B9048 @ 0x1804B9048
 * Callers:
 *     sub_1803B4260 @ 0x1803B4260 (sub_1803B4260.c)
 *     sub_1803B88F8 @ 0x1803B88F8 (sub_1803B88F8.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804B4140 @ 0x1804B4140 (sub_1804B4140.c)
 *     sub_1804B47F0 @ 0x1804B47F0 (sub_1804B47F0.c)
 */

__int64 __fastcall sub_1804B9048(__int64 a1, const IID *a2, void **a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x40uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 12) = 1;
    *v7 = off_1805EF1B0;
    v7[1] = off_1805EF170;
    v7[2] = off_1805EF130;
    v7[3] = off_1805EF110;
    v7[7] = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_1804B4140((__int64)v8 + 8, a1);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_1805D2C10, a2, a3);
    sub_1804B47F0((__int64)v8);
  }
  return (unsigned int)v6;
}
