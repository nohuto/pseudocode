/*
 * XREFs of ?_PruneRemovedDevices@CCDBurn@@CGXXZ @ 0x6996DBD5
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?CDBurn_OnDeviceRemoved@@YGJXZ @ 0x69A28EAD (-CDBurn_OnDeviceRemoved@@YGJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 */

void __stdcall CCDBurn::_PruneRemovedDevices()
{
  DWORD v0; // ebx
  _WORD *v1; // ecx
  int v2; // edx
  __int16 v3; // ax
  int v4; // edx
  _WORD *v5; // eax
  int v6; // ecx
  char *v7; // eax
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  __int16 v11; // si
  WCHAR *v12; // ecx
  int v13; // edx
  WCHAR v14; // ax
  int v15; // edx
  WCHAR *v16; // eax
  int v17; // ecx
  WCHAR *v18; // eax
  int v19; // edx
  int v20; // ecx
  char *v21; // edi
  WCHAR v22; // si
  unsigned int v23; // [esp+0h] [ebp-638h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-638h]
  const unsigned __int16 *v25; // [esp+0h] [ebp-638h]
  const unsigned __int16 *v26; // [esp+4h] [ebp-634h]
  int *v27; // [esp+4h] [ebp-634h]
  int v28; // [esp+4h] [ebp-634h]
  HKEY phkResult; // [esp+10h] [ebp-628h] BYREF
  DWORD cSubKeys; // [esp+14h] [ebp-624h] BYREF
  WCHAR Name[260]; // [esp+18h] [ebp-620h] BYREF
  WCHAR pszSubKey[260]; // [esp+220h] [ebp-418h] BYREF
  _WORD v33[262]; // [esp+428h] [ebp-210h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &phkResult) )
  {
    if ( !RegQueryInfoKeyW(phkResult, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0) )
    {
      v0 = cSubKeys;
      while ( (--v0 & 0x80000000) == 0 && !RegEnumKeyW(phkResult, v0, Name, 0x104u) )
      {
        v1 = v33;
        v33[0] = 0;
        v2 = 260;
        do
        {
          if ( v2 == -2147483386 )
            break;
          v3 = *(_WORD *)((char *)v1 + (char *)L"\\\\?\\" - (char *)v33);
          if ( !v3 )
            break;
          *v1++ = v3;
          --v2;
        }
        while ( v2 );
        if ( !v2 )
          --v1;
        *v1 = 0;
        StringCchCatW(260, v33, Name, v23, v26);
        v4 = 260;
        v5 = v33;
        do
        {
          if ( !*v5 )
            break;
          ++v5;
          --v4;
        }
        while ( v4 );
        v6 = v4 != 0 ? 260 - v4 : 0;
        if ( v4 )
        {
          v7 = (char *)&v33[v6];
          v8 = 260 - v6;
          if ( v6 == 260 )
            goto LABEL_21;
          v9 = 2147483646;
          v10 = (char *)L"\\" - v7;
          do
          {
            if ( !v9 )
              break;
            v11 = *(_WORD *)&v7[v10];
            if ( !v11 )
              break;
            *(_WORD *)v7 = v11;
            v7 += 2;
            --v9;
            --v8;
          }
          while ( v8 );
          if ( !v8 )
LABEL_21:
            v7 -= 2;
          *(_WORD *)v7 = 0;
        }
        if ( CCDBurn::_GetDriveIndexForVolumeName(v24, v27) < 0 )
        {
          v12 = pszSubKey;
          pszSubKey[0] = 0;
          v13 = 260;
          do
          {
            if ( v13 == -2147483386 )
              break;
            v14 = *(WCHAR *)((char *)v12
                           + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives"
                           - (char *)pszSubKey);
            if ( !v14 )
              break;
            *v12++ = v14;
            --v13;
          }
          while ( v13 );
          if ( !v13 )
            --v12;
          v15 = 260;
          *v12 = 0;
          v16 = pszSubKey;
          do
          {
            if ( !*v16 )
              break;
            ++v16;
            --v15;
          }
          while ( v15 );
          v17 = v15 != 0 ? 260 - v15 : 0;
          if ( v15 )
          {
            v18 = &pszSubKey[v17];
            v19 = 260 - v17;
            if ( v17 == 260 )
              goto LABEL_40;
            v20 = 2147483646;
            v21 = (char *)((char *)L"\\" - (char *)v18);
            do
            {
              if ( !v20 )
                break;
              v22 = *(_WORD *)&v21[(_DWORD)v18];
              if ( !v22 )
                break;
              *v18++ = v22;
              --v20;
              --v19;
            }
            while ( v19 );
            if ( !v19 )
LABEL_40:
              --v18;
            *v18 = 0;
          }
          StringCchCatW(260, pszSubKey, Name, v23, v26);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          CCDBurn::_SetCachedStagingInfo(v25, v28);
        }
      }
    }
    RegCloseKey(phkResult);
  }
}
