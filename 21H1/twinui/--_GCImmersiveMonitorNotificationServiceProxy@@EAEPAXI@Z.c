/*
 * XREFs of ??_GCImmersiveMonitorNotificationServiceProxy@@EAEPAXI@Z @ 0x102D916E
 * Callers:
 *     ??_ECImmersiveMonitorNotificationServiceProxy@@GCE@AEPAXI@Z @ 0x1015E040 (--_ECImmersiveMonitorNotificationServiceProxy@@GCE@AEPAXI@Z.c)
 * Callees:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ @ 0x102D8EC0 (--1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ.c)
 */

CImmersiveMonitorNotificationServiceProxy *__thiscall CImmersiveMonitorNotificationServiceProxy::`scalar deleting destructor'(
        CImmersiveMonitorNotificationServiceProxy *this,
        char a2)
{
  CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
