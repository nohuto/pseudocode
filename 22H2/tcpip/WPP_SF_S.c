/*
 * XREFs of WPP_SF_S @ 0x1C01351C0
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091B88 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpAttachIpsClient @ 0x1C016C280 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x1C016C800 (IpDetachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C016CB60 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C016D200 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C016D5C0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C016D720 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderPendPackets @ 0x1C016D830 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016DE90 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderReleasePackets @ 0x1C016DF20 (IpIpsProviderReleasePackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C016E040 (IpIpsProviderReturnPackets.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016E0E0 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C016EB60 (IppDetachIpsClientCompleteWorkerRoutine.c)
 *     FlBindAdapter @ 0x1C019C540 (FlBindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
