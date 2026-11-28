/*
 * XREFs of WfpHashtableCreate @ 0x1C014C708
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C0132090 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AB50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B33C (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0186184 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x1C024AC6C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025489C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014C740 (WfpHashtableCreateEx.c)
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
