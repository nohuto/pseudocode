/*
 * XREFs of ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z @ 0x100ADE1B
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x1012B86E (-wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z.c)
 * Callees:
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z @ 0x101A7AFE (-wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z.c)
 */

int __thiscall wil_details_StagingConfig_AreAnyFeaturesConfigured(_DWORD *this)
{
  int v1; // eax
  _DWORD *v2; // ecx
  int v3; // esi
  unsigned int v4; // ebx
  _DWORD *v6; // edi
  _DWORD *v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  const struct wil_details_StagingConfigFeature *v10; // [esp+0h] [ebp-1Ch]
  int v11; // [esp+Ch] [ebp-10h]
  _DWORD *v12; // [esp+10h] [ebp-Ch]
  unsigned int v13; // [esp+14h] [ebp-8h]
  _DWORD *v14; // [esp+18h] [ebp-4h]

  v1 = this[5];
  v2 = (_DWORD *)this[6];
  v11 = v1;
  v3 = 0;
  v4 = 0;
  v12 = v2;
  v13 = *(unsigned __int16 *)(v1 + 4);
  if ( *(_WORD *)(v1 + 4) )
  {
    v6 = v2;
    while ( !wil_details_StagingConfigFeature_HasUniqueState(v10) )
    {
LABEL_14:
      ++v4;
      v6 += 3;
      if ( v4 >= v13 )
        goto LABEL_2;
    }
    if ( (v6[1] & 1) == 0 )
    {
      v7 = v12;
      v8 = 0;
      v9 = v13;
      v14 = v12;
      do
      {
        if ( v8 != v4 )
        {
          v9 = v13;
          if ( *v6 == *v14 )
            goto LABEL_14;
          v7 = v14;
        }
        ++v8;
        v7 += 3;
        v14 = v7;
      }
      while ( v8 < v9 );
    }
    return 1;
  }
LABEL_2:
  if ( *(_WORD *)(v11 + 6) )
    return 1;
  return v3;
}
