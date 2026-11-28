/*
 * XREFs of ??_GCImmersiveMonitorNotificationServiceProxy@@EEAAPEAXI@Z @ 0x1802C56C4
 * Callers:
 *     ??_ECImmersiveMonitorNotificationServiceProxy@@GEI@EAAPEAXI@Z @ 0x1800F1930 (--_ECImmersiveMonitorNotificationServiceProxy@@GEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x1802C5328 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 */

CImmersiveMonitorNotificationServiceProxy *__fastcall CImmersiveMonitorNotificationServiceProxy::`scalar deleting destructor'(
        CImmersiveMonitorNotificationServiceProxy *this,
        char a2)
{
  CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
