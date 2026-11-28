/*
 * XREFs of WPP_SF_s @ 0x1C014B6C8
 * Callers:
 *     WfpTraceEnterFunction @ 0x1C014B72C (WfpTraceEnterFunction.c)
 *     IpAttachNsiClient @ 0x1C014BC90 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C014BE50 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C014BEE0 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C014C188 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C014D110 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C014D188 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C014D240 (IppWaitNsip.c)
 *     IpAttachNlClient @ 0x1C0171CE0 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1C0171FB0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0172090 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0172350 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C01879A0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0191200 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x1C02321C0 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0232268 (IppStopModules.c)
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0251630 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0251D84 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C025CF8C (IppStartModules.c)
 *     NlStartup @ 0x1C025D084 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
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
