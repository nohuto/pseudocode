/*
 * XREFs of sub_180515F6C @ 0x180515F6C
 * Callers:
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_180515F6C(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-59h] BYREF
  __int64 v7; // [rsp+24h] [rbp-55h]
  HINSTANCE v8; // [rsp+2Ch] [rbp-4Dh]
  int v9; // [rsp+34h] [rbp-45h]
  int v10; // [rsp+38h] [rbp-41h]
  __int64 v11; // [rsp+3Ch] [rbp-3Dh]
  __int64 v12; // [rsp+44h] [rbp-35h]
  __int64 v13; // [rsp+4Ch] [rbp-2Dh]
  __int64 v14; // [rsp+54h] [rbp-25h]
  _BYTE v15[100]; // [rsp+5Ch] [rbp-1Dh] BYREF
  ULONG_PTR ulCookie; // [rsp+C0h] [rbp+47h] BYREF

  memset(v15, 0, sizeof(v15));
  v7 = *(_QWORD *)(a1 + 112);
  v8 = hInstance;
  v6 = 160;
  v9 = 4104;
  v10 = 1;
  ulCookie = 0LL;
  v14 = (a2 != -2147316576) + 50101LL;
  v11 = 50096LL;
  v13 = 50100LL;
  v12 = 65534LL;
  sub_180077000(&ulCookie);
  v4 = sub_18057E01C(&v6, 0LL, 0LL, 0LL);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return v4;
}
