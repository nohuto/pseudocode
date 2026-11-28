/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@CG?AUtagRECT@@ABU2@W4Placement@Popups@UI@Windows@@PAUHWND__@@@Z @ 0x10247654
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x10247580 (-ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@.c)
 * Callees:
 *     ?WinRtPlacementToFlyoutPlacement@@YG?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x101A4C83 (-WinRtPlacementToFlyoutPlacement@@YG-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YG?AVCConstraint@123@PAUHWND__@@@Z @ 0x103EDB20 (-ConstraintFromWindow@Immersive@UI@Windows@@YG-AVCConstraint@123@PAUHWND__@@@Z.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 */

_DWORD *__fastcall CDevicePickerExperienceManager::_CalculatePopupRect(int a1, int a2, _DWORD *a3, HWND hwnd)
{
  HMONITOR v6; // eax
  int v7; // eax
  _DWORD *v8; // esi
  _DWORD *result; // eax
  _BYTE v10[20]; // [esp+10h] [ebp-30h] BYREF
  _BYTE v11[16]; // [esp+24h] [ebp-1Ch] BYREF
  int v12; // [esp+34h] [ebp-Ch] BYREF
  int v13; // [esp+38h] [ebp-8h]
  int v14; // [esp+3Ch] [ebp-4h] BYREF

  v12 = 400;
  v13 = 415;
  v6 = MonitorFromWindow(hwnd, 2u);
  if ( v6 && (int)GetScaleFactorForMonitor(v6, &v14) >= 0 )
  {
    v12 = 400 * v14 / 100;
    v13 = 415 * v14 / 100;
  }
  Windows::UI::Immersive::ConstraintFromWindow(v11, hwnd);
  v7 = WinRtPlacementToFlyoutPlacement(a2);
  v8 = (_DWORD *)Windows::UI::Immersive::QueryRelativePosition(v11, &v12, v10, a1, v7, &v14);
  result = a3;
  *a3 = *v8++;
  a3[1] = *v8++;
  a3[2] = *v8;
  a3[3] = v8[1];
  return result;
}
