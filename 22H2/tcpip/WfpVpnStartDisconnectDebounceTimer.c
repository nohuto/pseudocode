/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C013B650
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C013817C (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0138E24 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C0138EBC (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C0138F54 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0139150 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01394F8 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C013993C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C0209DF8 && dword_1C0209E08 )
  {
    if ( RoReferenceEx(&dword_1C020A7F0) )
    {
      KeSetTimer(&Timer, stru_1C020A768, &Dpc);
      byte_1C0209DF8 = 1;
    }
  }
}
