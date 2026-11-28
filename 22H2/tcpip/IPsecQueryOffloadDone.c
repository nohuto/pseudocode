/*
 * XREFs of IPsecQueryOffloadDone @ 0x1C0250530
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02326F0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C014B72C (WfpTraceEnterFunction.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C0252958 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecQueryOffloadDone(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx

  WfpTraceEnterFunction("IPsecQueryOffloadDone");
  v6 = IPSecCheckMethodBufferedOutputParam(a1, 4LL);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecQueryOffloadDone");
  }
  else
  {
    *a2 = gIPsecOffloadStats;
    *a3 = 4;
  }
  return v7;
}
