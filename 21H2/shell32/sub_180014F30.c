/*
 * XREFs of sub_180014F30 @ 0x180014F30
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 *     sub_1805A314C @ 0x1805A314C (sub_1805A314C.c)
 *     sub_1805A4964 @ 0x1805A4964 (sub_1805A4964.c)
 * Callees:
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180378D70 @ 0x180378D70 (sub_180378D70.c)
 *     sub_1805A01EC @ 0x1805A01EC (sub_1805A01EC.c)
 *     sub_1805A0904 @ 0x1805A0904 (sub_1805A0904.c)
 *     sub_1805A4178 @ 0x1805A4178 (sub_1805A4178.c)
 */

// Hidden C++ exception states: #wind=11
__int64 sub_180014F30()
{
  LSTATUS v0; // eax
  __int64 v1; // rdx
  unsigned int v2; // ebx
  DWORD v4; // ebx
  DWORD i; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  HKEY hkey; // [rsp+40h] [rbp-49h] BYREF
  int v11; // [rsp+48h] [rbp-41h] BYREF
  DWORD cchName; // [rsp+4Ch] [rbp-3Dh] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-31h] BYREF
  int v15; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v16[3]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE pvData[8]; // [rsp+80h] [rbp-9h] BYREF
  int v18; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v19[4]; // [rsp+90h] [rbp+7h] BYREF
  WCHAR SubKey[20]; // [rsp+B0h] [rbp+27h] BYREF

  if ( byte_180702608 )
    return 1LL;
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  v0 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         &hKey);
  v2 = v0;
  if ( !v0 )
  {
    LOBYTE(v1) = 1;
    sub_1805A4178(&unk_180704698, v1, 0LL);
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cchName = 20;
      if ( RegEnumKeyExW(hKey, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL) )
      {
        byte_180702608 = 1;
        v2 = 0;
        goto LABEL_5;
      }
      hkey = 0LL;
      sub_180088C28(&hkey, 0LL);
      if ( RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hkey) )
        goto LABEL_23;
      memset(v16, 0, sizeof(v16));
      memset(v19, 0, 24);
      v11 = 0;
      v6 = sub_1800C41E4(hkey, 0LL, L"scenarioType", &v11);
      v7 = v11;
      if ( v6 < 0 )
        v7 = 0;
      v11 = v7;
      v15 = v7;
      if ( (int)sub_180378D70(v19, hkey, L"BannerId") >= 0 )
      {
        if ( v19[0] )
        {
          if ( *(_WORD *)v19[0] )
          {
            if ( (int)sub_180378D70(v16, hkey, L"folderScope") >= 0 )
            {
              if ( v16[0] )
              {
                if ( *(_WORD *)v16[0] )
                {
                  pcbData = 8;
                  if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, pvData, &pcbData) )
                    break;
                }
              }
            }
          }
        }
      }
      sub_1805A0904(&v15);
      if ( hkey )
        RegCloseKey(hkey);
LABEL_25:
      ++v4;
    }
    v8 = sub_1800C41E4(hkey, 0LL, L"Uptime", &v18);
    v9 = v18;
    if ( v8 < 0 )
      v9 = 0;
    v18 = v9;
    sub_1805A01EC(&xmmword_180702610, &v15);
    sub_1805A0904(&v15);
LABEL_23:
    if ( hkey )
      RegCloseKey(hkey);
    goto LABEL_25;
  }
  if ( v0 > 0 )
    v2 = (unsigned __int16)v0 | 0x80070000;
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
