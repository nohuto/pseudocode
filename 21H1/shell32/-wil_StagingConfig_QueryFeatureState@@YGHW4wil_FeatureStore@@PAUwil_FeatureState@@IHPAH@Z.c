/*
 * XREFs of ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x69982FE9
 * Callers:
 *     ?wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z @ 0x69982EA9 (-wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z @ 0x6990E4AF (-wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z.c)
 *     ?wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureState@@IH@Z @ 0x69966402 (-wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureSta.c)
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z @ 0x69966D5A (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const struct wil_details_StagingConfigFeature *__fastcall wil_StagingConfig_QueryFeatureState(
        int a1,
        int a2,
        struct wil_details_StagingConfig *a3,
        struct wil_FeatureState *a4,
        _DWORD *a5)
{
  const struct wil_details_StagingConfigFeature *FeatureState; // edi
  void *v7; // esi
  HANDLE ProcessHeap; // eax
  unsigned int v10; // [esp+0h] [ebp-10Ch]
  int v11; // [esp+4h] [ebp-108h]
  LPVOID v12[13]; // [esp+Ch] [ebp-100h] BYREF
  _BYTE v13[200]; // [esp+40h] [ebp-CCh] BYREF

  FeatureState = 0;
  if ( !wil_details_StagingConfig_Load(v12, a1, a1, v13, a1) )
  {
    FeatureState = (const struct wil_details_StagingConfigFeature *)wil_details_StagingConfig_QueryFeatureState(
                                                                      a2,
                                                                      v12,
                                                                      a3,
                                                                      a4,
                                                                      v10,
                                                                      v11);
    if ( a5 )
      *a5 |= wil_details_StagingConfig_AreAnyFeaturesConfigured((int)v12, FeatureState);
    if ( v12[12] )
    {
      v7 = v12[9];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
    }
  }
  return FeatureState;
}
