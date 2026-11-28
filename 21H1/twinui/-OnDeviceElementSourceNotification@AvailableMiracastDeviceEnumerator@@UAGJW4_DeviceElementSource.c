/*
 * XREFs of ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSourceNotificationType@@PAUDeviceDisplayItem@@@Z @ 0x103754A0
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10375211 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AAEXXZ @ 0x103753AC (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AAEXXZ.c)
 */

int __stdcall AvailableMiracastDeviceEnumerator::OnDeviceElementSourceNotification(
        int a1,
        int a2,
        struct DeviceDisplayItem *a3)
{
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            16,
            (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            (const unsigned __int16 *)a3 + 8);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
          (AvailableMiracastDeviceEnumerator *)(a1 - 4),
          (unsigned __int16 *)a3 + 8);
        break;
      case 2:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            17,
            (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            (const unsigned __int16 *)a3 + 8);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
          (AvailableMiracastDeviceEnumerator *)(a1 - 4),
          (WCHAR *)a3);
        break;
      case 3:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_(
            18,
            (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25));
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDevicesEnumerationComplete((AvailableMiracastDeviceEnumerator *)(a1 - 4));
        break;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        15,
        (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        (const unsigned __int16 *)a3 + 8);
    }
    AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
      (AvailableMiracastDeviceEnumerator *)(a1 - 4),
      a3);
  }
  return 0;
}
