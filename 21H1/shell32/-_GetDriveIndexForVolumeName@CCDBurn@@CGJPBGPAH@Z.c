/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CGXXZ @ 0x6996DBD5 (-_PruneRemovedDevices@CCDBurn@@CGXXZ.c)
 *     ?AllowAutoPlay@CCDBurn@@UAGJPBGK0K@Z @ 0x69A282E0 (-AllowAutoPlay@CCDBurn@@UAGJPBGK0K@Z.c)
 *     ?_DiscHasFiles@CCDBurn@@AAEHXZ @ 0x69A2DAB0 (-_DiscHasFiles@CCDBurn@@AAEHXZ.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z @ 0x69A2DB0A (-_DisplayMediaErrorOnNext@CCDBurn@@AAEXPAUHWND__@@II@Z.c)
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A2E51D (-_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A2F546 (-_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CGJPBGPA_K1PAH2PAGK@Z @ 0x69A2FB6C (-_GetDiscInfoUsingFilesystem@CCDBurn@@CGJPBGPA_K1PAH2PAGK@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z @ 0x69A30B49 (-_GetVolumeLabel@CCDBurn@@CGXPBGHPAGI@Z.c)
 *     ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7 (-_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CGHXZ @ 0x69A31661 (-_IsDefaultBurnerValid@CCDBurn@@CGHXZ.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A337BD (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 */

int __fastcall CCDBurn::_GetDriveIndexForVolumeName(_WORD *a1, _DWORD *a2)
{
  int v3; // ebx
  _WORD *v4; // edx
  _WORD *v5; // esi
  _WORD *v6; // ecx
  int v8; // esi
  unsigned int v9; // esi
  DWORD LogicalDrives; // edi
  int v11; // esi
  char v12; // cl
  size_t v14; // [esp-4h] [ebp-478h]
  unsigned int v15; // [esp+0h] [ebp-474h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-470h]
  _DWORD *v17; // [esp+Ch] [ebp-468h]
  DWORD DosDeviceW; // [esp+10h] [ebp-464h]
  WCHAR TargetPath[260]; // [esp+18h] [ebp-45Ch] BYREF
  WCHAR DeviceName[260]; // [esp+220h] [ebp-254h] BYREF
  WCHAR v22[32]; // [esp+428h] [ebp-4Ch] BYREF
  WCHAR v23[4]; // [esp+468h] [ebp-Ch] BYREF

  v3 = -2147467259;
  v4 = a1;
  v17 = a2;
  v5 = a1;
  *a2 = -1;
  v6 = a1 + 1;
  while ( *v5++ )
    ;
  v8 = v5 - v6;
  if ( v8 <= 5 )
  {
LABEL_18:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v4);
    return v3;
  }
  v3 = StringCchCopyW(260, (char *)DeviceName, v4 + 4, v15, v16);
  if ( v3 < 0 )
    goto LABEL_17;
  v3 = -2147467259;
  v9 = v8 - 5;
  if ( DeviceName[v9] == 92 )
  {
    if ( v9 >= 260 )
      __report_rangecheckfailure();
    DeviceName[v9] = 0;
  }
  LODWORD(v14) = 520;
  memset(TargetPath, 0, v14);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  if ( !DosDeviceW || (LogicalDrives = GetLogicalDrives()) == 0 )
  {
LABEL_17:
    v4 = a1;
    goto LABEL_18;
  }
  v11 = 0;
  wcscpy(v23, L" :");
  while ( 1 )
  {
    while ( 1 )
    {
      v12 = v11;
      if ( ((1 << v11) & LogicalDrives) != 0 )
        break;
      ++v11;
    }
    v23[0] = v11++ + 97;
    LogicalDrives &= ~(1 << v12);
    if ( QueryDosDeviceW(v23, v22, 0x20u) == DosDeviceW && !__o__wcsnicmp(TargetPath, v22, DosDeviceW) )
      break;
    if ( !LogicalDrives )
      goto LABEL_17;
  }
  v3 = 0;
  *v17 = v11 - 1;
  return v3;
}
