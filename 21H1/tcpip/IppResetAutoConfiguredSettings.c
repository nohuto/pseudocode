/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C008439C
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C0082250 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C008AD40 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0152858 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0153E38 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0082114 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0089F00 (Ipv4pResetAutoConfiguredRoutes.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes();
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
