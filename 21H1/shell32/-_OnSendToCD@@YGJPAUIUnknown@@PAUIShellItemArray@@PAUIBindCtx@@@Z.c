/*
 * XREFs of ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z @ 0x69A28710 (-CDBurn_EnsureUserIntentForDisc@@YGJPAUHWND__@@HH@Z.c)
 *     _CDBurn_GetDefaultRecorderDriveLetter@8 @ 0x69A353EA (_CDBurn_GetDefaultRecorderDriveLetter@8.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z @ 0x69A60448 (-SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z.c)
 *     _SHCreateDataObjectFromShellItemsOrFolder@16 @ 0x69A664DE (_SHCreateDataObjectFromShellItemsOrFolder@16.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 *     _OpenFolderIfNotAlreadyOpen@4 @ 0x69BFF20A (_OpenFolderIfNotAlreadyOpen@4.c)
 */

int __thiscall _OnSendToCD(void *this, IUnknown *punkSite, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  int v4; // ecx
  int DefaultRecorderDriveLetter; // esi
  int DriveNumberW; // eax
  struct IDataObject *v7; // ecx
  void *v9; // [esp-4h] [ebp-3Ch]
  int v10; // [esp+0h] [ebp-38h]
  unsigned int *v11; // [esp+0h] [ebp-38h]
  int v12; // [esp+4h] [ebp-34h]
  struct IUnknown *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+10h] [ebp-28h] BYREF
  unsigned int v15; // [esp+14h] [ebp-24h] BYREF
  int v16; // [esp+18h] [ebp-20h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-1Ch] BYREF
  WCHAR pszPath[10]; // [esp+20h] [ebp-18h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  Fire_ExplorerTelemetryFromSiteWithShellItemArray(punkSite, 12416, (int)this, a3);
  v16 = 0;
  v19 = 0;
  DefaultRecorderDriveLetter = SHCreateDataObjectFromShellItemsOrFolder(punkSite, (int)a3, v4, &v16);
  if ( DefaultRecorderDriveLetter >= 0 )
  {
    DefaultRecorderDriveLetter = CDBurn_GetDefaultRecorderDriveLetter(pszPath, 4u);
    if ( DefaultRecorderDriveLetter >= 0 )
    {
      GetWindowFromSite(punkSite, (HWND *)&v14);
      DriveNumberW = PathGetDriveNumberW(pszPath);
      DefaultRecorderDriveLetter = CDBurn_EnsureUserIntentForDisc(DriveNumberW, v14, 0, v10, v12);
      if ( DefaultRecorderDriveLetter >= 0 )
      {
        pv = 0;
        DefaultRecorderDriveLetter = ILCreateFromPathEx(2, (int)&pv, 0);
        if ( DefaultRecorderDriveLetter >= 0 )
        {
          v14 = 0;
          DefaultRecorderDriveLetter = SHGetUIObjectOf(
                                         (LPCITEMIDLIST)pv,
                                         (int)&_GUID_00000122_0000_0000_c000_000000000046,
                                         &v14);
          if ( DefaultRecorderDriveLetter >= 0 )
          {
            v15 = 1;
            DefaultRecorderDriveLetter = SHSimulateDropWithSite(
                                           v16,
                                           (IUnknown *)v14,
                                           0,
                                           v7,
                                           (unsigned int)&v15,
                                           punkSite,
                                           v11,
                                           v13);
          }
          OpenFolderIfNotAlreadyOpen(pv);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v14);
        }
        LOBYTE(v19) = 1;
        v9 = pv;
        pv = 0;
        CoTaskMemFree(v9);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v16);
  return DefaultRecorderDriveLetter;
}
