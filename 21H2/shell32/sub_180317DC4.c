/*
 * XREFs of sub_180317DC4 @ 0x180317DC4
 * Callers:
 *     sub_180317260 @ 0x180317260 (sub_180317260.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020B918 @ 0x18020B918 (sub_18020B918.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_1802D7D30 @ 0x1802D7D30 (sub_1802D7D30.c)
 */

char __fastcall sub_180317DC4(__int64 a1, IUnknown *a2, int a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-238h] BYREF
  __int64 v14; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v15[528]; // [rsp+40h] [rbp-228h] BYREF

  LOBYTE(v6) = sub_18020E994(a1);
  if ( (_BYTE)v6 )
  {
    sub_18020B918(a1, a2, (__int64)v15);
    v6 = sub_180089268(v7, sub_18006A9A0);
    v8 = (_DWORD *)v6[1];
    if ( *v8 > 5u )
    {
      LOBYTE(v6) = sub_180088F14((__int64)v8, 0x200000000000LL);
      if ( (_BYTE)v6 )
      {
        LODWORD(v13) = a3;
        v14 = (__int64)v15;
        LOBYTE(v6) = sub_1802D7D30(
                       v9,
                       (unsigned __int8 *)dword_18063FA5B,
                       v10,
                       v11,
                       (const WCHAR **)&v14,
                       (__int64)&v13);
      }
    }
  }
  return (char)v6;
}
