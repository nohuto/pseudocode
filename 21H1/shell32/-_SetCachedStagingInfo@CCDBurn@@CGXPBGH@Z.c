/*
 * XREFs of ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CGXXZ @ 0x6996DBD5 (-_PruneRemovedDevices@CCDBurn@@CGXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CachedStagingInfoClearDrive@CCDBurn@@CGXH@Z @ 0x69A2CC1C (-_CachedStagingInfoClearDrive@CCDBurn@@CGXH@Z.c)
 *     ?_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z @ 0x69A2E644 (-_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 */

void __fastcall CCDBurn::_SetCachedStagingInfo(WCHAR *a1, int a2)
{
  const WCHAR *FileNameW; // eax
  const unsigned __int16 *v5; // ecx
  const WCHAR *v6; // edx
  void *v7; // esi
  int v8; // edi
  size_t v9; // [esp-Ch] [ebp-43Ch]
  const WCHAR *v10; // [esp+0h] [ebp-430h]
  unsigned __int16 *v11; // [esp+0h] [ebp-430h]
  unsigned int v12; // [esp+4h] [ebp-42Ch]
  HKEY phkResult; // [esp+10h] [ebp-420h] BYREF
  BYTE Data[4]; // [esp+14h] [ebp-41Ch] BYREF
  unsigned __int16 pvData[260]; // [esp+18h] [ebp-418h] BYREF
  WCHAR pszPathOut[262]; // [esp+220h] [ebp-210h] BYREF

  FileNameW = PathFindFileNameW(a1);
  HIDWORD(v9) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo";
  LODWORD(v9) = 260;
  if ( PathCchCombine(pszPathOut, v9, FileNameW, v10) >= 0
    && !RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0, 0, 0x20006u, 0, &phkResult, 0) )
  {
    if ( a2 )
    {
      if ( CCDBurn::_GetDriveIndexForVolumeName(a1, Data) < 0 )
        goto LABEL_21;
      v6 = a1;
      v7 = *(void **)Data;
      v8 = CCDBurn::_EnsureStagingFolder(v6, *(DWORD *)Data, pvData, v5, v11, v12);
      CCDBurn::_CachedStagingInfoClearDrive(v7);
      *(_DWORD *)Data = v7;
      RegSetValueExW(phkResult, L"DriveNumber", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"DriveNumber", Data[0]);
      if ( v8 )
      {
        RegSetValueExW(phkResult, L"StagingPath", 0, 1u, (const BYTE *)pvData, 2 * wcslen(pvData) + 2);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"StagingPath", pvData);
      }
      else
      {
        RegDeleteValueW(phkResult, L"StagingPath");
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"StagingPath");
      }
      *(_DWORD *)Data = 1;
      RegSetValueExW(phkResult, L"Active", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_21;
    }
    else
    {
      *(_DWORD *)Data = 0;
      RegSetValueExW(phkResult, L"Active", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_21;
    }
    WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"Active", Data[0]);
LABEL_21:
    RegCloseKey(phkResult);
  }
}
