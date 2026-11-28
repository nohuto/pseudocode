/*
 * XREFs of ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z @ 0x69926EEC (-_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?_HandleBookkeeping@CCDBurn@@CGXPBGH@Z @ 0x6996DA84 (-_HandleBookkeeping@CCDBurn@@CGXPBGH@Z.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CGXXZ @ 0x6996DAE2 (-_RemoveCachedDriveInfo@CCDBurn@@CGXXZ.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CGXH@Z @ 0x6996DB29 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CGXH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CGHXZ @ 0x6996DB71 (-_IsIMAPISupported@CCDBurn@@CGHXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CGXXZ @ 0x6996DBD5 (-_PruneRemovedDevices@CCDBurn@@CGXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z @ 0x69A2D846 (-_CreateLocalizationDesktopIni@CCDBurn@@CGJPBG@Z.c)
 *     ?_LockDrive@CCDBurn@@CGHPBGH@Z @ 0x69A31BCB (-_LockDrive@CCDBurn@@CGHPBGH@Z.c)
 */

int __stdcall CCDBurn::Start(CCDBurn *this, unsigned int a2, void **a3, unsigned int *a4)
{
  DWORD v4; // edi
  int result; // eax
  int v6; // edx
  WCHAR *v7; // ecx
  WCHAR v8; // ax
  DWORD v9; // esi
  LSTATUS i; // eax
  HANDLE FileW; // eax
  size_t v12; // [esp-8h] [ebp-434h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-42Ch]
  int v16; // [esp+0h] [ebp-42Ch]
  const unsigned __int16 *v17; // [esp+4h] [ebp-428h]
  HKEY hkey; // [esp+Ch] [ebp-420h] BYREF
  HKEY phkResult; // [esp+10h] [ebp-41Ch] BYREF
  DWORD pcbData; // [esp+14h] [ebp-418h] BYREF
  WCHAR Name[260]; // [esp+18h] [ebp-414h] BYREF
  WCHAR pvData[260]; // [esp+220h] [ebp-20Ch] BYREF

  CCDBurn::_PruneRemovedDevices();
  v4 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &phkResult) )
  {
    if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
    {
      do
      {
        v6 = 260;
        v7 = pvData;
        do
        {
          if ( v6 == -2147483386 )
            break;
          v8 = *(WCHAR *)((char *)v7 + (char *)L"\\\\?\\" - (char *)pvData);
          if ( !v8 )
            break;
          *v7++ = v8;
          --v6;
        }
        while ( v6 );
        if ( !v6 )
          --v7;
        *v7 = 0;
        if ( v6 && StringCchCatW(260, pvData, Name, (unsigned int)v13, v17) >= 0 )
          CCDBurn::_LockDrive(v13, (int)v17);
        ++v4;
      }
      while ( !RegEnumKeyW(phkResult, v4, Name, 0x104u) );
    }
    RegCloseKey(phkResult);
  }
  if ( CCDBurn::_IsIMAPISupported() )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo((int)v13);
    CDBurn_OnDeviceAdded(v16);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo((int)v13);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(v14, (int)v17);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &phkResult) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
            0,
            0x20019u,
            &hkey) )
    {
      v9 = 0;
      for ( i = RegEnumKeyW(phkResult, 0, Name, 0x104u); !i; i = RegEnumKeyW(phkResult, v9, Name, 0x104u) )
      {
        pcbData = 260;
        pvData[0] = 0;
        if ( !SHGetValueW(hkey, Name, L"StagingPath", 0, pvData, &pcbData) )
        {
          HIDWORD(v12) = L"desktop.ini";
          LODWORD(v12) = 260;
          if ( PathCchAppend(pvData, v12, v15) >= 0 )
          {
            FileW = CreateFileW(pvData, 0x80000000, 0, 0, 3u, 6u, 0);
            if ( FileW == (HANDLE)-1 )
            {
              if ( PathRemoveFileSpecW(pvData) )
                CCDBurn::_CreateLocalizationDesktopIni(v15);
            }
            else
            {
              CloseHandle(FileW);
            }
          }
        }
        ++v9;
      }
      RegCloseKey(hkey);
    }
    RegCloseKey(phkResult);
  }
  _TrayLoadInProc(&CLSID_CDBurn, 2u);
  result = 0;
  *a4 = 0;
  return result;
}
