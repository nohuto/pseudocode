/*
 * XREFs of WPP_SF_s @ 0x1C014D1C8
 * Callers:
 *     WfpTraceEnterFunction @ 0x1C014D22C (WfpTraceEnterFunction.c)
 *     IpAttachNsiClient @ 0x1C014D770 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x1C014D930 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C014D9C0 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C014DC68 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C014EBE0 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C014EC58 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C014ED10 (IppWaitNsip.c)
 *     IpAttachNlClient @ 0x1C01736D0 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1C01739A0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0173A80 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0173D30 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C0189350 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0192B50 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x1C0232230 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C02322D8 (IppStopModules.c)
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0251610 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0251D64 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C025CF24 (IppStartModules.c)
 *     NlStartup @ 0x1C025D01C (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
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
