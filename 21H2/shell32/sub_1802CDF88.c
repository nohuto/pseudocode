/*
 * XREFs of sub_1802CDF88 @ 0x1802CDF88
 * Callers:
 *     sub_1802CE0F0 @ 0x1802CE0F0 (sub_1802CE0F0.c)
 * Callees:
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_1802CDF88(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  _DWORD v8[40]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszSource[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+160h] [rbp+60h] BYREF
  char v12[2048]; // [rsp+560h] [rbp+460h] BYREF

  v8[0] = 160;
  memset(&v8[1], 0, 0x9CuLL);
  ulCookie[0] = 0LL;
  sub_180077000(ulCookie);
  *(_QWORD *)&v8[3] = hInstance;
  *(_QWORD *)&v8[1] = a1;
  v8[5] = 9;
  v8[6] = 32;
  *(_QWORD *)&v8[7] = 4219LL;
  sub_180093F10((char *)pszSource, 64LL, (const char *)L"@shell32.dll,-%d", 9738LL);
  if ( !SHLoadIndirectString(pszSource, pszOutBuf, 0x200u, 0LL) )
  {
    sub_180093F10(v12, 1024LL, (const char *)pszOutBuf, a2, a3);
    *(_QWORD *)&v8[13] = v12;
  }
  *(_QWORD *)&v8[9] = 65534LL;
  *(_QWORD *)&v8[35] = sub_1802CEC00;
  *(_QWORD *)&v8[11] = 9739LL;
  v8[18] = 8;
  *(_QWORD *)&v8[37] = a3;
  v6 = sub_18057E01C(v8, 0LL, 0LL, 0LL);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return v6;
}
