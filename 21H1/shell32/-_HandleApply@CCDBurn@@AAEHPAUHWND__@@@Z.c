/*
 * XREFs of ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0 (-s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z @ 0x69A28962 (-CDBurn_GetPropertyApplyErrorTitle@@YGXHPAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z @ 0x69A33061 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 *     ?_SetEjectSetting@CCDBurn@@AAEJH@Z @ 0x69A335C0 (-_SetEjectSetting@CCDBurn@@AAEJH@Z.c)
 */

BOOL __thiscall CCDBurn::_HandleApply(CCDBurn *this, HWND hDlg)
{
  int VolumeNameForDriveIndex; // esi
  HWND DlgItem; // esi
  unsigned int v5; // eax
  HWND v6; // esi
  unsigned int v7; // eax
  const WCHAR *v8; // eax
  int v9; // ecx
  UINT v10; // eax
  CCDBurn *v11; // ecx
  int v12; // ecx
  LPARAM v14; // [esp+0h] [ebp-270h]
  LPARAM v15; // [esp+0h] [ebp-270h]
  unsigned __int16 *v16; // [esp+0h] [ebp-270h]
  unsigned int v17; // [esp+4h] [ebp-26Ch]
  va_list v18; // [esp+Ch] [ebp-264h] BYREF
  LPCWSTR lpcText; // [esp+10h] [ebp-260h]
  _WORD v20[260]; // [esp+14h] [ebp-25Ch] BYREF
  WCHAR cTitle[40]; // [esp+21Ch] [ebp-54h] BYREF

  VolumeNameForDriveIndex = 0;
  if ( !*((_DWORD *)this + 149) )
    return VolumeNameForDriveIndex >= 0;
  DlgItem = GetDlgItem(hDlg, 14386);
  v5 = SendMessageW(DlgItem, 0x147u, 0LL, v14);
  lpcText = (LPCWSTR)12617;
  if ( v5 == -1 )
  {
    VolumeNameForDriveIndex = -2147418113;
    goto LABEL_14;
  }
  SendMessageW(DlgItem, 0x150u, v5, v15);
  VolumeNameForDriveIndex = CCDBurn::_SetCurrentStashFolderOnDrive((const unsigned __int16 *)v15);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    v6 = GetDlgItem(hDlg, 14385);
    v7 = SendMessageW(v6, 0x147u, 0LL, v15);
    if ( v7 == -1 )
    {
      VolumeNameForDriveIndex = -2147418113;
    }
    else
    {
      v8 = (const WCHAR *)SendMessageW(v6, 0x150u, v7, v15);
      PathGetDriveNumberW(v8);
      VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(v20, v9, v16, v17);
      if ( VolumeNameForDriveIndex < 0 )
        goto LABEL_14;
      VolumeNameForDriveIndex = CCDBurn::_SetDefaultBurnVolumeName((const unsigned __int16 *)v15, SHIDWORD(v15));
    }
    if ( VolumeNameForDriveIndex >= 0 )
    {
      v10 = IsDlgButtonChecked(hDlg, 14390);
      VolumeNameForDriveIndex = CCDBurn::_SetEjectSetting(v11, v10 == 1);
      if ( VolumeNameForDriveIndex >= 0 )
      {
        *((_DWORD *)this + 149) = 0;
        return VolumeNameForDriveIndex >= 0;
      }
    }
    goto LABEL_14;
  }
  lpcText = (LPCWSTR)12566;
LABEL_14:
  cTitle[0] = 0;
  if ( CCDBurn::_GetDriveIndexForVolumeName((_WORD *)this + 34, &v18) >= 0 )
    CDBurn_GetPropertyApplyErrorTitle(cTitle, v18, v12, (unsigned __int16 *)v15, HIDWORD(v15));
  _ShellMessageBoxW(g_hinst, hDlg, lpcText, cTitle, 0x30u);
  return VolumeNameForDriveIndex >= 0;
}
