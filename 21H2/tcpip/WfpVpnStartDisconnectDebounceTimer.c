/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C013D050
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C0139B7C (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C013A824 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C013A8BC (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C013A954 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AB50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013AEF8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B33C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C020B028 && dword_1C020B01C )
  {
    if ( RoReferenceEx(&dword_1C020BA20) )
    {
      KeSetTimer(&Timer, stru_1C020B990, &Dpc);
      byte_1C020B028 = 1;
    }
  }
}
