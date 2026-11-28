/*
 * XREFs of ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x1012B86E
 * Callers:
 *     ?wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z @ 0x1012B742 (-wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureState@@IH@Z @ 0x100ADDB7 (-wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureSta.c)
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z @ 0x100ADE1B (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z @ 0x1011F807 (-wil_details_StagingConfig_Load@@YGJPAUwil_details_StagingConfig@@W4wil_FeatureStore@@KPAXH@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall wil_StagingConfig_QueryFeatureState(
        int a1,
        int a2,
        struct wil_details_StagingConfig *a3,
        struct wil_FeatureState *a4,
        _DWORD *a5)
{
  int FeatureState; // edi
  HANDLE ProcessHeap; // eax
  void *v9; // [esp-4h] [ebp-110h]
  unsigned int v10; // [esp+0h] [ebp-10Ch]
  int v11; // [esp+4h] [ebp-108h]
  LPVOID v12[13]; // [esp+Ch] [ebp-100h] BYREF
  _BYTE v13[200]; // [esp+40h] [ebp-CCh] BYREF

  FeatureState = 0;
  if ( !wil_details_StagingConfig_Load((char *)v12, a1, a1, v13, a1) )
  {
    FeatureState = wil_details_StagingConfig_QueryFeatureState(a2, v12, a3, a4, v10, v11);
    if ( a5 )
      *a5 |= wil_details_StagingConfig_AreAnyFeaturesConfigured(v12);
    if ( v12[12] )
    {
      v9 = v12[9];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
  }
  return FeatureState;
}
