/*
 * XREFs of WfpHashtableCreate @ 0x1C014AE9C
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C0130790 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0139150 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013993C (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0184704 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x1C0249BD4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025389C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0254138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014AED4 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, (int)"WfpHashtableCreate");
  return v1;
}
