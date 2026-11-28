/*
 * XREFs of ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800D7F88
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800D7B40 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801EA3DC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801F37A0 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801F7750 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 */

void CCDBurn::_PruneRemovedDevices(void)
{
  signed int i; // ebx
  __int64 v1; // rdx
  unsigned __int16 *v2; // rcx
  unsigned __int16 v3; // ax
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  char *v11; // r9
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rax
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  char *v24; // r9
  WCHAR v25; // ax
  WCHAR *v26; // rax
  int v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v30[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszSubKey[264]; // [rsp+298h] [rbp+190h] BYREF
  WCHAR Name[264]; // [rsp+4A8h] [rbp+3A0h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      for ( i = cSubKeys[0] - 1; i >= 0; --i )
      {
        if ( RegEnumKeyW(hKey, i, Name, 0x104u) )
          break;
        v30[0] = 0;
        v1 = 260LL;
        v2 = v30;
        do
        {
          if ( v1 == -2147483386 )
            break;
          v3 = *(unsigned __int16 *)((char *)v2 + (char *)L"\\\\?\\" - (char *)v30);
          if ( !v3 )
            break;
          *v2++ = v3;
          --v1;
        }
        while ( v1 );
        v4 = v2 - 1;
        if ( v1 )
          v4 = v2;
        *v4 = 0;
        StringCchCatW(v30, 260LL, (char *)Name);
        v5 = 260LL;
        v6 = v30;
        do
        {
          if ( !*v6 )
            break;
          ++v6;
          --v5;
        }
        while ( v5 );
        if ( v5 )
          v7 = 260 - v5;
        else
          v7 = 0LL;
        if ( v5 )
        {
          v8 = &v30[v7];
          v9 = 260 - v7;
          if ( v7 != 260 )
          {
            v10 = 2147483646LL;
            v11 = (char *)((char *)L"\\" - (char *)v8);
            do
            {
              if ( !v10 )
                break;
              v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
              if ( !v12 )
                break;
              *v8 = v12;
              --v10;
              ++v8;
              --v9;
            }
            while ( v9 );
          }
          v13 = v8 - 1;
          if ( v9 )
            v13 = v8;
          *v13 = 0;
        }
        if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v30, v27) < 0 )
        {
          pszSubKey[0] = 0;
          v14 = 260LL;
          v15 = pszSubKey;
          do
          {
            if ( v14 == -2147483386 )
              break;
            v16 = *(WCHAR *)((char *)v15
                           + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives"
                           - (char *)pszSubKey);
            if ( !v16 )
              break;
            *v15++ = v16;
            --v14;
          }
          while ( v14 );
          v17 = v15 - 1;
          if ( v14 )
            v17 = v15;
          v18 = 260LL;
          *v17 = 0;
          v19 = pszSubKey;
          do
          {
            if ( !*v19 )
              break;
            ++v19;
            --v18;
          }
          while ( v18 );
          if ( v18 )
            v20 = 260 - v18;
          else
            v20 = 0LL;
          if ( v18 )
          {
            v21 = &pszSubKey[v20];
            v22 = 260 - v20;
            if ( v20 != 260 )
            {
              v23 = 2147483646LL;
              v24 = (char *)((char *)L"\\" - (char *)v21);
              do
              {
                if ( !v23 )
                  break;
                v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
                if ( !v25 )
                  break;
                *v21 = v25;
                --v23;
                ++v21;
                --v22;
              }
              while ( v22 );
            }
            v26 = v21 - 1;
            if ( v22 )
              v26 = v21;
            *v26 = 0;
          }
          StringCchCatW(pszSubKey, 260LL, (char *)Name);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          CCDBurn::_SetCachedStagingInfo(v30, 0);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
