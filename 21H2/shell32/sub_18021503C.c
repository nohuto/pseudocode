/*
 * XREFs of sub_18021503C @ 0x18021503C
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 * Callees:
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_18021D8B8 @ 0x18021D8B8 (sub_18021D8B8.c)
 */

char __fastcall sub_18021503C(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  int v7; // ecx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v11[528]; // [rsp+40h] [rbp-228h] BYREF

  LOBYTE(v4) = sub_18020E994(a1);
  if ( (_BYTE)v4 )
  {
    sub_18021D8B8(a1, a2, v11);
    v4 = sub_180089268(v5, sub_18006A9A0);
    v6 = (_DWORD *)v4[1];
    if ( *v6 > 5u )
    {
      LOBYTE(v4) = sub_180088F14((__int64)v6, 0x200000000000LL);
      if ( (_BYTE)v4 )
      {
        v10 = (__int64)v11;
        LOBYTE(v4) = sub_180082A40(v7, (int)&dword_18063B29A, 0, v8, (const WCHAR **)&v10);
      }
    }
  }
  return (char)v4;
}
