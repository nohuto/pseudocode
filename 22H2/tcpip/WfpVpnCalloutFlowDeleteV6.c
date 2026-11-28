/*
 * XREFs of WfpVpnCalloutFlowDeleteV6 @ 0x1C013A5A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleFlowDelete @ 0x1C013AAD4 (WfpVpnHandleFlowDelete.c)
 */

__int64 __fastcall WfpVpnCalloutFlowDeleteV6(__int64 a1, unsigned int a2, __int64 a3)
{
  return WfpVpnHandleFlowDelete(a2, a3);
}
