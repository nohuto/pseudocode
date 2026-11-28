/*
 * XREFs of WfpLruCleanupDpc @ 0x1C005C644
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C00450C0 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

BOOLEAN __fastcall WfpLruCleanupDpc(unsigned __int16 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // r14
  char StateEvent; // si
  char v6; // di
  char v7; // bl
  LONG v8; // eax

  v2 = a2;
  v3 = a1;
  if ( (byte_1C0206DA9 & 0x20) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v6 = KeReadStateEvent(LowMemoryEvent);
    v7 = KeReadStateEvent(HighNonPagedPoolEvent);
    v8 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&DPC_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v8,
      v7,
      v6,
      StateEvent);
  }
  LruCleanupDpcQueued = 1;
  return KeInsertQueueDpc(&LruCleanupDpc, (PVOID)v3, (PVOID)v2);
}
