/*
 * XREFs of sub_18052B9BC @ 0x18052B9BC
 * Callers:
 *     sub_180525A90 @ 0x180525A90 (sub_180525A90.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18052B4B0 @ 0x18052B4B0 (sub_18052B4B0.c)
 *     sub_18052B740 @ 0x18052B740 (sub_18052B740.c)
 *     sub_18052B76C @ 0x18052B76C (sub_18052B76C.c)
 */

__int64 __fastcall sub_18052B9BC(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi

  v6 = sub_1800B8AC0(0xA0uLL);
  if ( v6 )
    v7 = sub_18052B4B0(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_18052B76C((__int64)v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805D3300, &stru_180636BA8, a4);
    sub_18052B740((__int64)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
