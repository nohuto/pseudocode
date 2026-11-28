/*
 * XREFs of ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D
 * Callers:
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC664 (-_DrvPrshtCreateSizeThread@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCAE1 (-_DrvPrshtSetDriveType@@YGXPAUHWND__@@PAVCDriveProps@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B240 (-ApplySingleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

BOOL __thiscall _DrvPrshtApply(int this)
{
  UINT v2; // eax
  UINT v3; // eax
  int v4; // edi
  int v5; // esi
  CFilePropSheetPage *v6; // esi
  struct CFolderContentsInfo *v7; // esi
  CFilePropSheetPage *v8; // ecx
  HWND DlgItem; // esi
  BOOL v11; // edi
  int (__thiscall *v12)(struct CFolderContentsInfo *, HWND, WCHAR *); // esi
  HWND Parent; // eax
  CMountPoint *v14; // ebx
  HWND v15; // [esp-8h] [ebp-88h]
  _BYTE v16[12]; // [esp-4h] [ebp-84h]
  struct CFolderContentsInfo *v17; // [esp+10h] [ebp-70h] BYREF
  CFilePropSheetPage *v18; // [esp+14h] [ebp-6Ch] BYREF
  WCHAR szVolumeName[16]; // [esp+18h] [ebp-68h] BYREF
  WCHAR String[34]; // [esp+38h] [ebp-48h] BYREF

  v2 = IsDlgButtonChecked(*(HWND *)(this + 68), 13105);
  v15 = *(HWND *)(this + 68);
  *(_DWORD *)(this + 132) = v2 == 1;
  v3 = IsDlgButtonChecked(v15, 13158);
  *(_DWORD *)v16 = 28;
  *(_DWORD *)(this + 128) = v3 == 1;
  if ( memcmp((const void *)(this + 88), (const void *)(this + 116), *(size_t *)v16) )
  {
    v4 = SHFusionDialogBoxParam(g_hinst, 1056, *(_DWORD *)(this + 68), DriveAttribsDlgProc, this);
    if ( !v4 )
      return 0;
    if ( CFilePropSheetPage_Create(&v18) < 0 )
    {
      v4 = 0;
    }
    else
    {
      v5 = *(_DWORD *)(this + 60);
      if ( *(_DWORD *)(this + 156) )
      {
        *(_DWORD *)v16 = 100;
        memset(szVolumeName, 0, *(size_t *)v16);
        GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v5 + 4), szVolumeName, 0x32u);
        *(_DWORD *)v16 = szVolumeName;
      }
      else
      {
        *(_DWORD *)v16 = *(_DWORD *)(v5 + 4);
      }
      v6 = v18;
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        (int *)v18 + 5,
        *(int *)v16);
      if ( CFilePropSheetPage::GetFolderContentsInfo(v6, &v17) >= 0 )
      {
        *((_DWORD *)v6 + 4) = *(_DWORD *)(this + 68);
        qmemcpy((char *)v6 + 1280, (const void *)(this + 88), 0x1Cu);
        qmemcpy((char *)v18 + 1308, (const void *)(this + 116), 0x1Cu);
        v7 = v17;
        *((_DWORD *)v17 + 161) = *(_DWORD *)(this + 144);
        *((_QWORD *)v7 + 81) = *(_QWORD *)(*(_DWORD *)(this + 64) + 16) - *(_QWORD *)(*(_DWORD *)(this + 64) + 24);
        v6 = v18;
        v8 = v18;
        *((_DWORD *)v18 + 8) = *(_DWORD *)(this + 148);
        *((_DWORD *)v8 + 318) = *(_DWORD *)(this + 152);
        *((_DWORD *)v8 + 319) = 1;
        v4 = CFilePropSheetPage::ApplySingleFileAttributes(v8);
        _DrvPrshtCreateSizeThread(*(struct DRIVEPROPSHEETPAGE **)&v16[4]);
        _DrvPrshtSetDriveType(*(HWND *)&v16[4], *(struct CDriveProps **)&v16[8]);
        if ( v4 )
        {
          qmemcpy((void *)(this + 88), (const void *)(this + 116), 0x1Cu);
          v6 = v18;
        }
        CFolderContentsInfo::Release(v17);
      }
      CFilePropSheetPage::Release(v6);
    }
    if ( !v4 )
      return 0;
  }
  DlgItem = GetDlgItem(*(HWND *)(this + 68), 14401);
  v11 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, *(LPARAM *)&v16[4]) )
  {
    v11 = 0;
    GetWindowTextW(DlgItem, String, 33);
    if ( CMountPoint::GetMountPoint(*(_DWORD *)(*(_DWORD *)(this + 60) + 4), (CVolume *)1, &v17) >= 0 )
    {
      v12 = *(int (__thiscall **)(struct CFolderContentsInfo *, HWND, WCHAR *))(*(_DWORD *)v17 + 64);
      Parent = GetParent(*(HWND *)(this + 68));
      v14 = v17;
      v11 = v12(v17, Parent, String) >= 0;
      CMountPoint::Release(v14);
    }
  }
  return v11;
}
