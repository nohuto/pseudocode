/*
 * XREFs of TcpDeregisterRetransmitTimeoutNotification @ 0x1C0116BD0
 * Callers:
 *     <none>
 * Callees:
 *     InetTransportDereferenceNsiClientContext @ 0x1C0116B8C (InetTransportDereferenceNsiClientContext.c)
 */

void __fastcall TcpDeregisterRetransmitTimeoutNotification(struct _KEVENT **a1)
{
  struct _KEVENT *v1; // rbx

  v1 = *a1;
  KeInitializeEvent(*a1 + 2, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)&v1[1].Header.WaitListHead.Blink) != 1 )
    KeWaitForSingleObject(&v1[2], UserRequest, 0, 0, 0LL);
  InetTransportDereferenceNsiClientContext((__int64)v1[1].Header.WaitListHead.Flink);
}
