/*
 * XREFs of Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0232B70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C006DDA4 (IppDereferenceNsiClientContext.c)
 */

void __fastcall Ipv6DeregisterPotentialRouterChangeNotification(_QWORD *a1)
{
  __int64 v1; // rbx
  struct _KEVENT *v2; // rdi

  v1 = *a1;
  v2 = (struct _KEVENT *)(*a1 + 248LL);
  KeInitializeEvent(v2, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 240)) != 1 )
    KeWaitForSingleObject(v2, UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
