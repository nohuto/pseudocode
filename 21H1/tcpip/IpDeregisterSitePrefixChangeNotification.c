/*
 * XREFs of IpDeregisterSitePrefixChangeNotification @ 0x1C0155DD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterSitePrefixChangeNotification(struct _KEVENT **a1)
{
  struct _KEVENT *v1; // rbx
  struct _KEVENT *v2; // rdi

  v1 = *a1;
  v2 = *a1 + 13;
  KeInitializeEvent(v2, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)&v1[12].Header.WaitListHead.Blink) != 1 )
    KeWaitForSingleObject(v2, UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext((__int64)v1[1].Header.WaitListHead.Flink);
}
