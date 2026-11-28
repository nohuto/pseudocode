/*
 * XREFs of IPsecGetTrafficSelectorPolicyFromOutboundContext @ 0x1C02493C4
 * Callers:
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C017F124 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetTrafficSelectorPolicyFromOutboundContext(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 FilterById; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  FilterById = 0LL;
  *a3 = 0LL;
  v10 = 0LL;
  *(_OWORD *)a4 = 0LL;
  if ( (*(_DWORD *)a2 & 0x10000000) != 0 && (*(_DWORD *)a2 & 8) != 0 )
  {
    FilterById = KfdFindFilterById(a1, *(_QWORD *)(a2 + 72), &v10, a3);
    if ( !FilterById )
    {
      v6 = *(_QWORD *)(v10 + 56);
      if ( v6 )
      {
        v7 = *(_DWORD *)(v6 + 64);
        if ( v7 == 2 || v7 == 9 )
        {
          v8 = *(_QWORD *)(v6 + 72);
          *(_DWORD *)a4 = *(_DWORD *)(v8 + 112);
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(v8 + 120);
          return FilterById;
        }
      }
      FilterById = WfpReportAppErrorAsNtStatus(v6, (int)"IPsecGetTrafficSelectorPolicyFromOutboundContext", -1073741823);
      if ( !FilterById )
        return FilterById;
    }
    WfpReportErrorIPSec(FilterById, "IPsecGetTrafficSelectorPolicyFromOutboundContext");
  }
  return FilterById;
}
