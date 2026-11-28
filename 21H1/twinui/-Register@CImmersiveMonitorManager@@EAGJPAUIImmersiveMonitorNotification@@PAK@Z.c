/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100E4500
 * Callers:
 *     ?SubscribeToServices@CProjectionManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F6430 (-SubscribeToServices@CProjectionManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveShellNotifier@@EAGJPAUIServiceProvider@@@Z @ 0x100F8220 (-SubscribeToServices@CImmersiveShellNotifier@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FDF30 (-SubscribeToServices@CCompatibilityPolicyManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAccessibilityDock@@UAGJPAUIServiceProvider@@@Z @ 0x100FFFF0 (-SubscribeToServices@CAccessibilityDock@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z @ 0x10123960 (-SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CImmersiveMonitorManager::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  IUnknown *result; // eax
  unsigned int v4; // [esp+4h] [ebp-4h] BYREF

  *a3 = 0;
  result = CGITRegistrationList::Register(this + 32, a2, &v4);
  if ( (int)result >= 0 )
    *a3 = v4;
  return result;
}
