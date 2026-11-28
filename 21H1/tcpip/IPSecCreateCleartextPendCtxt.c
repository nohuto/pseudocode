/*
 * XREFs of IPSecCreateCleartextPendCtxt @ 0x1C0237844
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C023ADD8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecDeepCopyPacket @ 0x1C0237910 (IPSecDeepCopyPacket.c)
 *     IPsecCreatePktPendCtxt @ 0x1C0239F9C (IPsecCreatePktPendCtxt.c)
 */

__int64 __fastcall IPSecCreateCleartextPendCtxt(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 PktPendCtxt; // rbx
  PVOID v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)&WPP_6a80faaed4a43ec6bfe70466a90a6707_Traceguids, a1);
  }
  PktPendCtxt = IPsecCreatePktPendCtxt(a1, a2, a3);
  if ( PktPendCtxt || (PktPendCtxt = IPSecDeepCopyPacket(v6, *a3, 1LL)) != 0 )
  {
    v9 = (PVOID)*a3;
    WfpNamedPoolFree(0x70617049u, &v9);
    *a3 = 0LL;
    WfpReportErrorIPSec(PktPendCtxt, "IPSecCreateCleartextPendCtxt");
  }
  return PktPendCtxt;
}
