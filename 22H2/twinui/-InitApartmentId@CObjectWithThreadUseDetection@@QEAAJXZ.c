/*
 * XREFs of ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18001F23C
 * Callers:
 *     ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x18001EE6C (-RuntimeClassInitialize@CAppCrusher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x18001EED4 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x18001F058 (-RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18001F1F0 (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801F9528 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039AC64 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18001F4B4 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001F590 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 */

__int64 __fastcall CObjectWithThreadUseDetection::InitApartmentId(CObjectWithThreadUseDetection *this)
{
  char v2; // al
  unsigned int v3; // edx

  v2 = _ShouldCheckApartments(*((unsigned int *)this + 11));
  v3 = 0;
  if ( v2 )
    return (unsigned int)CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)this + 10);
  return v3;
}
