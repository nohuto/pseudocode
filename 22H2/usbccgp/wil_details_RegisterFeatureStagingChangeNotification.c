/*
 * XREFs of wil_details_RegisterFeatureStagingChangeNotification @ 0x1C002226C
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1C002F078 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1C000D280 (wil_details_FeatureDescriptors_SkipPadding.c)
 */

int wil_details_RegisterFeatureStagingChangeNotification()
{
  _QWORD *i; // rcx
  _BYTE *v1; // rax
  ULONGLONG *v2; // r8

  for ( i = &wil_details_featureDescriptors_a; ; i = v1 + 32 )
  {
    v1 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v1 )
      break;
    if ( !v1[21] && !v1[22] && !v1[20] )
    {
      LODWORD(v1) = RtlRegisterFeatureConfigurationChangeNotification(
                      (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_OnFeatureConfigurationChange,
                      0LL,
                      v2,
                      (PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION)&WPP_MAIN_CB.Queue.ListEntry.Flink);
      if ( (_DWORD)v1 )
        WPP_MAIN_CB.Queue.ListEntry.Flink = 0LL;
      return (int)v1;
    }
  }
  return (int)v1;
}
