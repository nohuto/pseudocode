/*
 * XREFs of IpDeregisterRouteChangeNotification @ 0x1C0155B70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C003345C (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterRouteChangeNotification(struct _KEVENT **a1)
{
  struct _KEVENT *v1; // rbx

  v1 = *a1;
  KeInitializeEvent(*a1 + 5, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)&v1[4].Header.WaitListHead.Blink) != 1 )
    KeWaitForSingleObject(&v1[5], UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext((__int64)v1[1].Header.WaitListHead.Flink);
}
