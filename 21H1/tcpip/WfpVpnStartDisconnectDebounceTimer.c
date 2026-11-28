/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C013D250
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C0139D7C (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C013AA24 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C013AABC (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C013AB54 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AD50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013B0F8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B53C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C0209BB1 && dword_1C0209BC0 )
  {
    if ( RoReferenceEx(&dword_1C020A5E0) )
    {
      KeSetTimer(&Timer, stru_1C020A558, &Dpc);
      byte_1C0209BB1 = 1;
    }
  }
}
