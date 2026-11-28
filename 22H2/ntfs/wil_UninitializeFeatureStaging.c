/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C00C9948
 * Callers:
 *     DriverEntry @ 0x1C0292A80 (DriverEntry.c)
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
