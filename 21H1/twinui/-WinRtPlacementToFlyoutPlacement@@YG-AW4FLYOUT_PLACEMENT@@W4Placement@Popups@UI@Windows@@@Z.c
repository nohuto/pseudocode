/*
 * XREFs of ?WinRtPlacementToFlyoutPlacement@@YG?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x101A4C83
 * Callers:
 *     ?Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x101A47FB (-Show@CHostedFlow@@QAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windo.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CG?AUtagRECT@@ABU2@W4Placement@Popups@UI@Windows@@PAUHWND__@@@Z @ 0x10247654 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CG-AUtagRECT@@ABU2@W4Placement@Popups@UI@Wi.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall WinRtPlacementToFlyoutPlacement(int a1)
{
  int result; // eax

  if ( a1 < 2 )
    return 1;
  result = 2;
  if ( a1 != 2 )
  {
    result = 3;
    if ( a1 != 3 )
    {
      result = 4;
      if ( a1 != 4 )
        return 1;
    }
  }
  return result;
}
