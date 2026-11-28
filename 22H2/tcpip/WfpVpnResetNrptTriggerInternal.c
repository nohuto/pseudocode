/*
 * XREFs of WfpVpnResetNrptTriggerInternal @ 0x1C013B4FC
 * Callers:
 *     WfpVpnResetNrptTrigger @ 0x1C013B4AC (WfpVpnResetNrptTrigger.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C013B738 (WfpVpnUninitNrptTriggerInternal.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C013817C (WfpDecrementTriggerCountAndQ.c)
 *     WfpVpnResetFlowCounts @ 0x1C013B3EC (WfpVpnResetFlowCounts.c)
 */

__int64 __fastcall WfpVpnResetNrptTriggerInternal(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _DWORD v4[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(v4, 0, 0x40uLL);
  result = WfpVpnResetFlowCounts();
  if ( nrptRefCount == 1 )
  {
    nrptRefCount = 0;
    *(_BYTE *)(a1 + 209) = 1;
    v4[0] = 8;
    return WfpDecrementTriggerCountAndQ(v3, (__int64)v4, 1);
  }
  return result;
}
