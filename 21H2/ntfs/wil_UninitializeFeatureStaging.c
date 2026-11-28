/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C00CB938
 * Callers:
 *     DriverEntry @ 0x1C0297A80 (DriverEntry.c)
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
