/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C0229008
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( wil_details_featureChangeNotification )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(wil_details_featureChangeNotification);
    wil_details_featureChangeNotification = 0LL;
  }
  return result;
}
