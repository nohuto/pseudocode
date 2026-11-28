/*
 * XREFs of WfpHashtableCreate @ 0x1C014C96C
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C0132250 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AD50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B53C (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C01860B4 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x1C0249BB4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025389C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0254138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014C9A4 (WfpHashtableCreateEx.c)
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
