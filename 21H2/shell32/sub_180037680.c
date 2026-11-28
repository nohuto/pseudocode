/*
 * XREFs of sub_180037680 @ 0x180037680
 * Callers:
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_1804E42C0 @ 0x1804E42C0 (sub_1804E42C0.c)
 *     sub_18050AADC @ 0x18050AADC (sub_18050AADC.c)
 * Callees:
 *     sub_18005C6E0 @ 0x18005C6E0 (sub_18005C6E0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180037680(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v5; // eax
  __int64 v6; // rsi
  _BYTE v7[4]; // [rsp+30h] [rbp-448h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-444h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-440h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 >= 5 )
    return v1;
  v3 = dword_180701B88;
  if ( dword_180701B88 )
    goto LABEL_3;
  v7[0] = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v7);
  if ( !v7[0] )
  {
    v3 = 2;
    dword_180701B88 = 2;
LABEL_3:
    if ( v3 != 1 )
      return v1;
    goto LABEL_8;
  }
  dword_180701B88 = 1;
LABEL_8:
  pcbData = 520;
  v5 = sub_18005C6E0();
  v6 = 2 * v2;
  sub_180093F10(pszSubKey, 260LL, off_1805F7110[v6], v5);
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, off_1805F7110[v6 + 1], &pdwType, pvData, &pcbData) )
    return 1;
  return v1;
}
