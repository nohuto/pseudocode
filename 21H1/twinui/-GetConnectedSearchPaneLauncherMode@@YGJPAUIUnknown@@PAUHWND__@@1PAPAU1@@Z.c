/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@1PAPAU1@@Z @ 0x103DE224
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4 (-GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windo.c)
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x103DE022 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LA_ea_103DE022.c)
 *     ?DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z @ 0x103DE17F (-DetermineHostMode@@YGJPAUIUnknown@@PAUHWND__@@PAW4EC_HOST_UI_MODE@@@Z.c)
 */

int __userpurge GetConnectedSearchPaneLauncherMode@<eax>(
        HWND a1@<edx>,
        struct IUnknown *a2,
        HWND a3,
        HWND a4,
        struct IUnknown **a5)
{
  int v6; // edi
  int v7; // esi
  HMONITOR v8; // eax
  _DWORD *v9; // ecx
  CFileExtensionVector *v10; // esi
  HWND v12; // [esp+0h] [ebp-1Ch]
  enum EC_HOST_UI_MODE *v13; // [esp+4h] [ebp-18h]
  struct IUnknown v14; // [esp+Ch] [ebp-10h] BYREF
  int v15; // [esp+10h] [ebp-Ch] BYREF
  CFileExtensionVector *v16; // [esp+14h] [ebp-8h] BYREF
  _DWORD *v17; // [esp+18h] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  v16 = 0;
  v6 = DetermineHostMode((int)a1, 0, &v14, v12, v13);
  if ( v6 >= 0 )
  {
    v17 = 0;
    v15 = 0;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           &v14,
           &v15,
           (int *)&v17,
           (int *)&v16);
    if ( v6 >= 0 )
    {
      v17[23] = 1;
      v7 = (int)v17;
      v8 = MonitorFromWindow(a1, 1u);
      *(_DWORD *)(v7 + 80) |= 0x20u;
      *(_DWORD *)(v7 + 100) = v8;
      v9 = v17;
      v17[26] = a2;
      v9[24] = 1;
      v17[22] = 1;
      v17[28] = 16;
      v10 = v17 != 0 ? (CFileExtensionVector *)(v17 + 5) : 0;
      v16 = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v16);
      v16 = 0;
      *(_DWORD *)a3 = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  return v6;
}
