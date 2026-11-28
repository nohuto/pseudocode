/*
 * XREFs of sub_1802C5818 @ 0x1802C5818
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802C5818(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
  _DWORD v6[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h]
  int v8; // [rsp+40h] [rbp-40h]
  int v9; // [rsp+44h] [rbp-3Ch]
  __int64 v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+54h] [rbp-2Ch]
  __int64 v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  int v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]

  v17 = 0;
  v6[0] = 16;
  v7 = a2;
  v6[1] = 1;
  v9 = 1;
  v12 = 1;
  v15 = 1;
  v8 = 16;
  v10 = a3;
  v11 = 16;
  v13 = a4;
  v14 = 16;
  v16 = a5;
  return WinSqmAddToStreamEx(0LL, 11141LL, 4LL, v6, 0);
}
