/*
 * XREFs of PciUninitializeFeatureStaging @ 0x1C0011E68
 * Callers:
 *     PciDriverUnload @ 0x1C00658A0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS PciUninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( wil_details_featureChangeNotification )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(wil_details_featureChangeNotification);
    wil_details_featureChangeNotification = 0LL;
  }
  return result;
}
