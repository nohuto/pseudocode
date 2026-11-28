/*
 * XREFs of IPSecResponderNegotiateSa @ 0x1C0184C9C
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C024FD60 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F4608 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C014B72C (WfpTraceEnterFunction.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C02478BC (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C024AF10 (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecResponderNegotiateSa(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]

  v12 = 0LL;
  v14 = 0LL;
  WfpTraceEnterFunction("IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_625ca4f3c0ae3aa9b76d3e85cbff2273_Traceguids, *a2);
  }
  v8 = *a2;
  v14 = 0LL;
  v13 = v8;
  v9 = IPSecNegotiateSa(a1, a3, a4, (unsigned int)&v13, (__int64)&v12);
  v10 = v9;
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecResponderNegotiateSa");
  else
    *(_QWORD *)(v12 + 288) = *a2;
  return v10;
}
