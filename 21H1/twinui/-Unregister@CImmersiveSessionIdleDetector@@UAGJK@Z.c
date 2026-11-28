/*
 * XREFs of ?Unregister@CImmersiveSessionIdleDetector@@UAGJK@Z @ 0x100A0940
 * Callers:
 *     <none>
 * Callees:
 *     ?Unadvise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QAEJK@Z @ 0x100A0957 (-Unadvise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QAEJK@Z.c)
 */

int __stdcall CImmersiveSessionIdleDetector::Unregister(CImmersiveSessionIdleDetector *this, unsigned int a2)
{
  return CEventSource<IImmersiveSessionIdleNotification>::Unadvise(a2);
}
