/*
 * XREFs of WPP_SF_sD @ 0x1C014C490
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepLookupTokenInformation @ 0x1C0006430 (WfpAlepLookupTokenInformation.c)
 *     IppProcessDeliverList @ 0x1C003A650 (IppProcessDeliverList.c)
 *     WfpUpdateConnectionContext @ 0x1C003DD8C (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0041010 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0042910 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0047FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0048DF0 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005B324 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C014C580 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014C5D8 (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x1C014E0A0 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C014E160 (IppStartNsip.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014E4D8 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C01736D0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C0173BB4 (IppRegisterNlClientReceiver.c)
 *     IppStartNlp @ 0x1C0173C50 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C0189350 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0192B50 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x1C02322D8 (IppStopModules.c)
 *     IppStartModules @ 0x1C025CF24 (IppStartModules.c)
 *     NlStartup @ 0x1C025D01C (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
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
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
