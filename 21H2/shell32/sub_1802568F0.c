/*
 * XREFs of sub_1802568F0 @ 0x1802568F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180224BC0 @ 0x180224BC0 (sub_180224BC0.c)
 */

__int64 __fastcall sub_1802568F0(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 a7, int a8)
{
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+2Ch] [rbp-3Ch]
  __int64 v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+48h] [rbp-20h]

  v12 = a5;
  v9 = a2;
  v10 = a3;
  v11 = a4;
  v13 = a6;
  v14 = a7;
  v15 = a8;
  return sub_180224BC0((__int64)&v9);
}
