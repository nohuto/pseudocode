/*
 * XREFs of ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7 (-_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z @ 0x69A2F3DF (-_GetBurnStagingPath@CCDBurn@@CGJPBGPAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 */

int __fastcall CCDBurn::_SetDefaultBurnVolumeName(BYTE *a1, int a2)
{
  LSTATUS v4; // eax
  int DriveIndexForVolumeName; // esi
  bool v6; // sf
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  const unsigned __int16 *v9; // ecx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  unsigned __int16 *v13; // [esp+0h] [ebp-224h]
  unsigned int v14; // [esp+4h] [ebp-220h]
  HKEY phkResult; // [esp+10h] [ebp-214h] BYREF
  BYTE Data[4]; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-20Ch] BYREF

  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
         0,
         0,
         0,
         0x20006u,
         0,
         &phkResult,
         0);
  DriveIndexForVolumeName = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    DriveIndexForVolumeName = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    if ( a2 )
    {
      v10 = RegDeleteValueW(phkResult, L"CD Recorder Drive");
      DriveIndexForVolumeName = v10;
      if ( v10 > 0 )
        DriveIndexForVolumeName = (unsigned __int16)v10 | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"CD Recorder Drive");
      if ( DriveIndexForVolumeName >= 0 )
      {
        v11 = RegDeleteValueW(phkResult, L"DriveIndex");
        DriveIndexForVolumeName = v11;
        if ( v11 > 0 )
          DriveIndexForVolumeName = (unsigned __int16)v11 | 0x80070000;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"DriveIndex");
      }
    }
    else
    {
      v7 = RegSetValueExW(phkResult, L"CD Recorder Drive", 0, 1u, a1, 2 * wcslen((const unsigned __int16 *)a1) + 2);
      DriveIndexForVolumeName = v7;
      if ( v7 > 0 )
        DriveIndexForVolumeName = (unsigned __int16)v7 | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"CD Recorder Drive", a1);
      if ( DriveIndexForVolumeName >= 0 )
      {
        DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(a1, Data);
        if ( DriveIndexForVolumeName >= 0 )
        {
          v8 = RegSetValueExW(phkResult, L"DriveIndex", 0, 4u, Data, 4u);
          DriveIndexForVolumeName = v8;
          if ( v8 > 0 )
            DriveIndexForVolumeName = (unsigned __int16)v8 | 0x80070000;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), L"DriveIndex", Data[0]);
          if ( DriveIndexForVolumeName >= 0 )
          {
            DriveIndexForVolumeName = CCDBurn::_GetBurnStagingPath(pszPath, (const WCHAR *)a1, v9, v13, v14);
            if ( DriveIndexForVolumeName >= 0 )
              DriveIndexForVolumeName = SHSetKnownFolderPath(&FOLDERID_CDBurning, 0, 0, pszPath);
          }
        }
      }
    }
    RegCloseKey(phkResult);
  }
  return DriveIndexForVolumeName;
}
