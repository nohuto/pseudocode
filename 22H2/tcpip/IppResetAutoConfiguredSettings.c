/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C008D9EC
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C008B8A0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00943C0 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0150D88 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C015238C (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008B514 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093578 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings(a1, a2);
}
