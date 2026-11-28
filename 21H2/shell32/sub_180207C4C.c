/*
 * XREFs of sub_180207C4C @ 0x180207C4C
 * Callers:
 *     sub_180207314 @ 0x180207314 (sub_180207314.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 */

__int64 __fastcall sub_180207C4C(__int64 a1, int a2, IUnknown *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall **v10)(); // [rsp+30h] [rbp-E8h] BYREF
  int v11; // [rsp+38h] [rbp-E0h]
  __int16 v12; // [rsp+3Ch] [rbp-DCh]
  __int64 v13; // [rsp+DCh] [rbp-3Ch]
  char v14; // [rsp+E4h] [rbp-34h]

  v10 = off_1805D67A0;
  v11 = 0;
  v13 = 0LL;
  v14 = 0;
  v12 = 0;
  result = sub_18007DF00(a1);
  if ( (_BYTE)result )
  {
    sub_18007DF24(v8, (void (*)(void))sub_180110F60);
    return sub_1802073C0(v9, a2, a3, a4, (__int64)&v10);
  }
  return result;
}
