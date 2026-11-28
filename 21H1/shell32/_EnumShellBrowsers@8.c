/*
 * XREFs of _EnumShellBrowsers@8 @ 0x69CB3AE7
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?_CloseBurnerView@CCDBurn@@AAEXXZ @ 0x69A2D035 (-_CloseBurnerView@CCDBurn@@AAEXXZ.c)
 *     ?_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z @ 0x69AAEA15 (-_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z.c)
 *     _RefreshBrowserLayout@4 @ 0x69AAEBF0 (_RefreshBrowserLayout@4.c)
 *     _OpenFolderIfNotAlreadyOpen@4 @ 0x69BFF20A (_OpenFolderIfNotAlreadyOpen@4.c)
 *     ?ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z @ 0x69CA4218 (-ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z @ 0x69CA7724 (-_RefreshTopView@CSaveLocationsTask@@IAEXPAUIShellItem@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49ebae49e821fea16c00782fe3625b10___::Run @ 0x69CB3950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_49ebae49e821fea16c00782fe3625b10___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e8ab2954088e4af1ab7778ed4090c31___::Run @ 0x69CB3960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e8ab2954088e4af1ab7778ed4090c31___--Run.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall EnumShellBrowsers(int (__thiscall *a1)(_DWORD, LONG, int), int a2)
{
  int v2; // ebx
  HRESULT v3; // edi
  int (__thiscall *v4)(_DWORD, LONG, int); // edi
  char v5; // bl
  bool v6; // zf
  VARIANTARG pvarg; // [esp+Ch] [ebp-24h] BYREF
  HRESULT v9; // [esp+1Ch] [ebp-14h]
  int v10; // [esp+20h] [ebp-10h]
  int (__thiscall *v11)(_DWORD, LONG, int); // [esp+24h] [ebp-Ch]
  LPVOID ppv; // [esp+28h] [ebp-8h] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-4h] BYREF

  v11 = a1;
  v2 = a2;
  v10 = a2;
  ppv = 0;
  v3 = CoCreateInstance(&CLSID_ShellWindows, 0, 5u, &_GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, &ppv);
  if ( v3 >= 0 )
  {
    ppvOut = 0;
    v3 = IUnknown_QueryService(
           (IUnknown *)ppv,
           (const GUID *const)&SID_DesktopShellWindows,
           &_GUID_00020404_0000_0000_c000_000000000046,
           &ppvOut);
    v9 = v3;
    if ( v3 >= 0 )
    {
      v4 = v11;
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, VARIANTARG *, _DWORD))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               1,
               &pvarg,
               0) )
        {
          break;
        }
        v5 = v4(v4, pvarg.lVal, v2);
        VariantClear(&pvarg);
        v6 = v5 == 0;
        v2 = v10;
      }
      while ( !v6 );
      v3 = v9;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v3;
}
