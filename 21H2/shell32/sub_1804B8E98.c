/*
 * XREFs of sub_1804B8E98 @ 0x1804B8E98
 * Callers:
 *     sub_1804B25D0 @ 0x1804B25D0 (sub_1804B25D0.c)
 *     sub_1804B8970 @ 0x1804B8970 (sub_1804B8970.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804B4080 @ 0x1804B4080 (sub_1804B4080.c)
 *     sub_1804B4790 @ 0x1804B4790 (sub_1804B4790.c)
 */

__int64 __fastcall sub_1804B8E98(__int64 a1, __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = off_1805EF2D8;
    v6[1] = off_1805EF298;
    v6[2] = off_1805EEFF8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_1804B4080((__int64)v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D2BC0, &stru_18062A708, a3);
    sub_1804B4790((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
