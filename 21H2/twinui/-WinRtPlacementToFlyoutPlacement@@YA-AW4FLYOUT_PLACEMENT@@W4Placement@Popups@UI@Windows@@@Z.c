/*
 * XREFs of ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1801389D0
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18001AF24 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1801383C8 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180206F84 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WinRtPlacementToFlyoutPlacement(int a1)
{
  __int64 result; // rax

  if ( a1 < 2 )
    return 1LL;
  result = 2LL;
  if ( a1 != 2 )
  {
    result = 3LL;
    if ( a1 != 3 )
    {
      result = 4LL;
      if ( a1 != 4 )
        return 1LL;
    }
  }
  return result;
}
