/*
 * XREFs of ?wil_RtlStagingConfig_QueryFeatureState@@YGHPAUwil_FeatureState@@IHPAH@Z @ 0x1012B784
 * Callers:
 *     ?wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z @ 0x1012B742 (-wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FEATURE_CONFIGURATION@@@Z @ 0x1012B9BF (-wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FE.c)
 */

int __userpurge wil_RtlStagingConfig_QueryFeatureState@<eax>(
        int a1@<ecx>,
        struct wil_FeatureState *a2,
        _DWORD *a3,
        int a4,
        int *a5)
{
  int FeatureConfiguration; // eax
  unsigned int v7; // ecx
  int v8; // edx
  unsigned __int64 *v10; // [esp+0h] [ebp-28h]
  struct _RTL_FEATURE_CONFIGURATION *v11; // [esp+4h] [ebp-24h]
  unsigned int v12; // [esp+Ch] [ebp-1Ch] BYREF
  _DWORD *v13; // [esp+14h] [ebp-14h]
  enum _RTL_FEATURE_CONFIGURATION_TYPE v14; // [esp+18h] [ebp-10h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]

  v13 = a3;
  v14 = RtlFeatureConfigurationBoot;
  v15 = 0;
  v16 = 0;
  FeatureConfiguration = wil_details_RtlQueryFeatureConfiguration(
                           (unsigned int)&v12,
                           (enum _RTL_FEATURE_CONFIGURATION_TYPE)&v14,
                           v10,
                           v11);
  if ( FeatureConfiguration )
  {
    if ( FeatureConfiguration == 279 )
      *(_DWORD *)(a1 + 16) = (v15 >> 7) & 1;
    v8 = 0;
  }
  else
  {
    v7 = v15;
    v8 = 1;
    *(_DWORD *)a1 = (v15 >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v7) & 0x3F;
    *(_DWORD *)(a1 + 12) = v16;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v7 >> 14;
    *(_DWORD *)(a1 + 20) = (v7 >> 6) & 1;
    *(_DWORD *)(a1 + 16) = (v7 >> 7) & 1;
  }
  if ( v13 )
    *v13 = FeatureConfiguration != -2147483614;
  return v8;
}
