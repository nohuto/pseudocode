/*
 * XREFs of ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1037159C
 * Callers:
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103729A0 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE.c)
 * Callees:
 *     <none>
 */

int __fastcall MiracastConnection::GetConnectionErrorFromDeviceStatus(int a1)
{
  if ( a1 != -2147483647 )
  {
    switch ( a1 )
    {
      case -2147483646:
        return 1;
      case -2147483645:
        return 3;
      case -2147483644:
        return 5;
    }
    if ( a1 > -2147483643 )
    {
      if ( a1 <= -2147483641 )
        return 4;
      if ( a1 == -2147483639 )
        return 2;
    }
  }
  return 0;
}
