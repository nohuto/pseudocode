/*
 * XREFs of WPP_SF_s @ 0x1C014CF38
 * Callers:
 *     WfpTraceEnterFunction @ 0x1C014CF9C (WfpTraceEnterFunction.c)
 *     IpAttachNsiClient @ 0x1C014D500 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C014D6C0 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C014D750 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C014D9F8 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C014E980 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C014E9F8 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C014EAB0 (IppWaitNsip.c)
 *     IpAttachNlClient @ 0x1C0173550 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1C0173820 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173900 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0173BC0 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C0189420 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0192C80 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x1C0233350 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C02333F8 (IppStopModules.c)
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C02526E0 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0252E34 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C025DF8C (IppStartModules.c)
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           0LL);
}
