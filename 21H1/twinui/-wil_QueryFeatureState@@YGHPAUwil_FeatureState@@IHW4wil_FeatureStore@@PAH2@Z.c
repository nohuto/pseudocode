/*
 * XREFs of ?wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z @ 0x1012B742
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z @ 0x1012B29C (-IsFeatureConfigured@details@wil@@YG_NPAUwil_FeatureState@@I_NW4wil_FeatureStore@@PAH@Z.c)
 * Callees:
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YGHPAUwil_FeatureState@@IHPAH@Z @ 0x1012B784 (-wil_RtlStagingConfig_QueryFeatureState@@YGHPAUwil_FeatureState@@IHPAH@Z.c)
 *     ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x1012B86E (-wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z.c)
 */

int __fastcall wil_QueryFeatureState(int a1, int a2, struct wil_FeatureState *a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int result; // eax
  int v9; // [esp+0h] [ebp-Ch]
  int *v10; // [esp+4h] [ebp-8h]

  if ( a5 )
    *a5 = 0;
  *a6 = 1;
  result = wil_RtlStagingConfig_QueryFeatureState(a3, (unsigned int)a5, v9, v10);
  if ( !result )
    return wil_StagingConfig_QueryFeatureState(a4, a1, a2, a3, a5);
  return result;
}
