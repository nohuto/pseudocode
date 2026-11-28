/*
 * XREFs of sub_1801DDEE0 @ 0x1801DDEE0
 * Callers:
 *     sub_1801DDE70 @ 0x1801DDE70 (sub_1801DDE70.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801DDEE0(__int64 a1, HKEY *a2)
{
  int v4; // ebx
  HKEY *v5; // rsi
  LSTATUS v6; // eax
  signed int v7; // edi
  LSTATUS v8; // eax
  HKEY v9; // rcx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  HKEY *phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-70h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  v5 = (HKEY *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) )
    goto LABEL_19;
  api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 40, v16, 39LL);
  v4 = sub_180093F10((char *)SubKey, 255LL, (const char *)L"Software\\Classes\\CLSID\\%ls\\Instance", v16);
  if ( v4 < 0 )
    goto LABEL_19;
  v15 = 0LL;
  sub_180088C28(&v15, 0LL);
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x10u, &v15);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x10u, &hKey);
  v4 = v8;
  if ( v8 > 0 )
    v4 = (unsigned __int16)v8 | 0x80070000;
  if ( v7 >= 0 )
  {
    sub_180088C28(v5, 0LL);
    phkResult = v5;
    if ( v4 < 0 )
      v9 = v15;
    else
      v9 = *(HKEY *)(a1 + 32);
LABEL_13:
    v10 = RegOpenKeyExW(v9, 0LL, 0, 0x10u, phkResult);
    v4 = v10;
    if ( v10 > 0 )
      v4 = (unsigned __int16)v10 | 0x80070000;
    goto LABEL_15;
  }
  if ( v4 >= 0 )
  {
    sub_180088C28(v5, 0LL);
    phkResult = v5;
    v9 = hKey;
    goto LABEL_13;
  }
LABEL_15:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v15 )
    RegCloseKey(v15);
LABEL_19:
  if ( *v5 )
  {
    v11 = RegOpenKeyExW(*v5, 0LL, 0, 0x10u, a2);
    v4 = v11;
    if ( v11 > 0 )
      return (unsigned __int16)v11 | 0x80070000;
  }
  return (unsigned int)v4;
}
