/*
 * XREFs of ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5
 * Callers:
 *     ??0CRearrangeBehavior@@QAE@XZ @ 0x102AF287 (--0CRearrangeBehavior@@QAE@XZ.c)
 *     ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z @ 0x102B12B0 (-_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z.c)
 *     ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D (-WndProc@CSimpleAppList@@QAE_NIIJ@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@UAGJPAVElement@DirectUI@@@Z @ 0x102B4080 (-UpdateStyleSheets@CAppListTileFactory@@UAGJPAVElement@DirectUI@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9 (-_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z.c)
 *     ?GetScaleFactor@CAppListTileElement@@UAG?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x102B4AB0 (-GetScaleFactor@CAppListTileElement@@UAG-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QAEXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x102B63C8 (-SetDistanceThresholds@CCrossSlideGestureProvider@@QAEXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z.c)
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z @ 0x103665EA (-GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 * Callees:
 *     ?GetLegacyModernScaleFactorForWindow@@YGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x103F7D4A (-GetLegacyModernScaleFactorForWindow@@YGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

int __stdcall CLauncherSettings::GetScaleFactorForPart(int a1)
{
  int result; // eax
  int v2; // [esp+0h] [ebp-4h]
  enum DEVICE_SCALE_FACTOR *savedregs; // [esp+4h] [ebp+0h]

  result = 100;
  if ( dword_1043C9B8 )
    return dword_1043C9B8;
  if ( dword_1043C9BC )
  {
    GetLegacyModernScaleFactorForWindow((HWND)0x64, savedregs);
    return v2;
  }
  return result;
}
