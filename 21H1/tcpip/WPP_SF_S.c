/*
 * XREFs of WPP_SF_S @ 0x1C0136DD0
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0088538 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpAttachIpsClient @ 0x1C016DCB0 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x1C016E230 (IpDetachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C016E590 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C016EC30 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C016EFF0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C016F120 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderPendPackets @ 0x1C016F230 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016F890 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderReleasePackets @ 0x1C016F920 (IpIpsProviderReleasePackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C016FA40 (IpIpsProviderReturnPackets.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016FAE0 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0170550 (IppDetachIpsClientCompleteWorkerRoutine.c)
 *     FlBindAdapter @ 0x1C019DEE0 (FlBindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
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
