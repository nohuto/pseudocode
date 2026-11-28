/*
 * XREFs of IppRemoveEchoRequest @ 0x1C017C6D0
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0031978 (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C017BFE0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C017C334 (IppNotificationTimeoutRoutine.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C018A7C4 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C018D7F0 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C018D9C0 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0197080 (Ipv6SetAllEchoRequestParameters.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019C0E4 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveEchoRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  _QWORD *v3; // rdx

  result = *(unsigned int *)(a1 + 68);
  if ( (result & 8) != 0 )
  {
    result = a1 + 16;
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(v2 + 8) != a1 + 16 || (v3 = *(_QWORD **)(a1 + 24), *v3 != result) )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
