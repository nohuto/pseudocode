/*
 * XREFs of ?wil_RtlStagingConfig_QueryFeatureState@@YGHPAUwil_FeatureState@@IHPAH@Z @ 0x69982EEB
 * Callers:
 *     ?wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z @ 0x69982EA9 (-wil_QueryFeatureState@@YGHPAUwil_FeatureState@@IHW4wil_FeatureStore@@PAH2@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FEATURE_CONFIGURATION@@@Z @ 0x6998313C (-wil_details_RtlQueryFeatureConfiguration@@YGJIW4_RTL_FEATURE_CONFIGURATION_TYPE@@PA_KPAU_RTL_FE.c)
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
  unsigned int v12; // [esp+10h] [ebp-18h] BYREF
  enum _RTL_FEATURE_CONFIGURATION_TYPE v13; // [esp+18h] [ebp-10h] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-Ch]
  int v15; // [esp+20h] [ebp-8h]

  v13 = RtlFeatureConfigurationBoot;
  v14 = 0;
  v15 = 0;
  FeatureConfiguration = wil_details_RtlQueryFeatureConfiguration(
                           (unsigned int)&v12,
                           (enum _RTL_FEATURE_CONFIGURATION_TYPE)&v13,
                           v10,
                           v11);
  if ( FeatureConfiguration )
  {
    if ( FeatureConfiguration == 279 )
      *(_DWORD *)(a1 + 16) = (v14 >> 7) & 1;
    v8 = 0;
  }
  else
  {
    v7 = v14;
    v8 = 1;
    *(_DWORD *)a1 = (v14 >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v7) & 0x3F;
    *(_DWORD *)(a1 + 12) = v15;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v7 >> 14;
    *(_DWORD *)(a1 + 20) = (v7 >> 6) & 1;
    *(_DWORD *)(a1 + 16) = (v7 >> 7) & 1;
  }
  if ( a3 )
    *a3 = FeatureConfiguration != -2147483614;
  return v8;
}
