/*
 * XREFs of sub_180317E8C @ 0x180317E8C
 * Callers:
 *     sub_180316544 @ 0x180316544 (sub_180316544.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020B918 @ 0x18020B918 (sub_18020B918.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_18031614C @ 0x18031614C (sub_18031614C.c)
 */

char __fastcall sub_180317E8C(__int64 a1, IUnknown *a2, unsigned __int8 a3, int a4)
{
  int v5; // ebp
  __int64 *v8; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // [rsp+40h] [rbp-238h] BYREF
  int v16; // [rsp+44h] [rbp-234h] BYREF
  __int64 v17; // [rsp+48h] [rbp-230h] BYREF
  _BYTE v18[528]; // [rsp+50h] [rbp-228h] BYREF

  v5 = a3;
  LOBYTE(v8) = sub_18020E994(a1);
  if ( (_BYTE)v8 )
  {
    sub_18020B918(a1, a2, (__int64)v18);
    v8 = sub_180089268(v9, sub_18006A9A0);
    v10 = (_DWORD *)v8[1];
    if ( *v10 > 5u )
    {
      LOBYTE(v8) = sub_180088F14((__int64)v10, 0x200000000000LL);
      if ( (_BYTE)v8 )
      {
        v15 = a4;
        v17 = (__int64)v18;
        v16 = v5;
        LOBYTE(v8) = sub_18031614C(
                       v11,
                       (unsigned __int8 *)dword_18063FA05,
                       v12,
                       v13,
                       (const WCHAR **)&v17,
                       (__int64)&v16,
                       (__int64)&v15);
      }
    }
  }
  return (char)v8;
}
