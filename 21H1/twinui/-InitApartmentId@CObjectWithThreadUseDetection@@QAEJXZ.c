/*
 * XREFs of ?InitApartmentId@CObjectWithThreadUseDetection@@QAEJXZ @ 0x10104A43
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QAEJXZ @ 0x100EA598 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QAEJXZ @ 0x10104A1C (-RuntimeClassInitialize@CImmersiveMonitorManager@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QAEJXZ @ 0x10104E75 (-RuntimeClassInitialize@CImmersiveWindowMessageService@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@CAppCrusher@@QAEJXZ @ 0x1011FE73 (-RuntimeClassInitialize@CAppCrusher@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@@Z @ 0x1023A627 (-RuntimeClassInitialize@EnterpriseChromeManager@@QAEJPAUIApplicationViewCollection@@PAUIImmersiv.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384AEF (-RuntimeClassInitialize@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNoti.c)
 * Callees:
 *     ?_ShouldCheckApartments@@YG_NW4ApartmentCheckEnum@@@Z @ 0x100A9D5E (-_ShouldCheckApartments@@YG_NW4ApartmentCheckEnum@@@Z.c)
 */

HRESULT __thiscall CObjectWithThreadUseDetection::InitApartmentId(CObjectWithThreadUseDetection *this)
{
  if ( _ShouldCheckApartments(*((void **)this + 7)) )
    return SHCoGetApartmentId((DWORD *)this + 6);
  else
    return 0;
}
