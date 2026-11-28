/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x69D031A7
 * Callers:
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x69D02CEC (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LA_ea_69D02CEC.c)
 *     ?DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z @ 0x69D030EB (-DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z.c)
 */

int __userpurge GetConnectedSearchPaneLauncherMode@<eax>(
        HWND a1@<edx>,
        CSafeServiceSite *a2@<ecx>,
        struct IUnknown *a3,
        HWND a4,
        HWND a5,
        struct IUnknown **a6)
{
  int v7; // edi
  int v8; // esi
  HMONITOR v9; // eax
  _DWORD *v10; // ecx
  CSafeServiceSite *v11; // esi
  HWND v13; // [esp+0h] [ebp-1Ch]
  enum EC_HOST_UI_MODE *v14; // [esp+4h] [ebp-18h]
  struct IUnknown v15; // [esp+Ch] [ebp-10h] BYREF
  int v16; // [esp+10h] [ebp-Ch] BYREF
  CSafeServiceSite *v17; // [esp+14h] [ebp-8h] BYREF
  _DWORD *v18; // [esp+18h] [ebp-4h] BYREF

  v17 = a2;
  *(_DWORD *)a4 = 0;
  v7 = DetermineHostMode((int)a1, (IUnknown *)a2, &v15, v13, v14);
  if ( v7 >= 0 )
  {
    v18 = 0;
    v16 = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           (int *)&v15,
           &v16,
           (int *)&v18,
           (unsigned int *)&v17);
    if ( v7 >= 0 )
    {
      v18[23] = 1;
      v8 = (int)v18;
      v9 = MonitorFromWindow(a1, 1u);
      *(_DWORD *)(v8 + 80) |= 0x20u;
      *(_DWORD *)(v8 + 100) = v9;
      v10 = v18;
      v18[26] = a3;
      v10[24] = 1;
      v18[22] = 1;
      v18[28] = 16;
      v11 = v18 != 0 ? (CSafeServiceSite *)(v18 + 5) : 0;
      v17 = v11;
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v17);
      v17 = 0;
      *(_DWORD *)a4 = v11;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
  }
  return v7;
}
