/*
 * XREFs of IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C0179340
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C005F4BC (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterPhysicalInterfaceChangeNotification(_QWORD *a1)
{
  __int64 v1; // rbx
  struct _KEVENT *v2; // rdi

  v1 = *a1;
  v2 = (struct _KEVENT *)(*a1 + 280LL);
  KeInitializeEvent(v2, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 272)) != 1 )
    KeWaitForSingleObject(v2, UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
