/*
 * XREFs of ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x1802C44A8
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802BF308 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CAutoPlayParams::_SqmChkDsk(
        CAutoPlayParams *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _DWORD v5[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v6; // [rsp+38h] [rbp-48h]
  int v7; // [rsp+40h] [rbp-40h]
  int v8; // [rsp+44h] [rbp-3Ch]
  __int64 v9; // [rsp+48h] [rbp-38h]
  int v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+54h] [rbp-2Ch]
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  unsigned int v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+6Ch] [rbp-14h]

  v16 = 0;
  v5[0] = 16;
  v6 = a2;
  v5[1] = 1;
  v8 = 1;
  v11 = 1;
  v14 = 1;
  v7 = 16;
  v9 = a3;
  v10 = 16;
  v12 = a4;
  v13 = 16;
  v15 = a5;
  WinSqmAddToStreamEx(0LL, 11141LL, 4LL, v5, 0);
}
