/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C017C1BC
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0031978 (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C017BFE0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C017C334 (IppNotificationTimeoutRoutine.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018A7C4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C018D7F0 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C018D9C0 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0197080 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C0E4 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002A3F0 (IppDereferenceCompartment.c)
 */

void __fastcall IppDereferenceEchoRequest(PVOID P)
{
  int v2; // edi

  v2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 7) + 40LL) + 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    IppDereferenceCompartment(*((PVOID *)P + 7));
    ExFreePoolWithTag(P, v2 != 0 ? 543503945 : 543503433);
  }
}
