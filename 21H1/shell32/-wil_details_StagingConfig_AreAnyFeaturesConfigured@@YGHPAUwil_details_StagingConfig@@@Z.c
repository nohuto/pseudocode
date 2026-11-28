/*
 * XREFs of ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YGHPAUwil_details_StagingConfig@@@Z @ 0x69966D5A
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x69982FE9 (-wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z.c)
 * Callees:
 *     ?GetCount@CCDBurnFolderPropertyStore@@UAGJPAK@Z @ 0x6996ED60 (-GetCount@CCDBurnFolderPropertyStore@@UAGJPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z @ 0x69A2513D (-wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z.c)
 */

int __usercall wil_details_StagingConfig_AreAnyFeaturesConfigured@<eax>(
        int a1@<ecx>,
        const struct wil_details_StagingConfigFeature *a2@<edi>)
{
  int v2; // esi
  int v3; // edx
  _BYTE *v4; // ecx
  unsigned int v6; // ebx
  CCDBurnFolderPropertyStore *v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // ecx
  _DWORD *v10; // edx
  const struct wil_details_StagingConfigFeature *v11; // [esp-8h] [ebp-28h]
  int v13; // [esp+8h] [ebp-18h]
  _DWORD *v14; // [esp+10h] [ebp-10h]
  unsigned int v15; // [esp+14h] [ebp-Ch]
  unsigned int v16; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  v16 = 0;
  v3 = *(_DWORD *)(a1 + 20);
  v4 = *(_BYTE **)(a1 + 24);
  v13 = v3;
  v14 = v4;
  v15 = 0;
  if ( *(_WORD *)(v3 + 4) )
  {
    v11 = a2;
    LOWORD(v6) = *(_WORD *)(v3 + 4);
    v7 = (CCDBurnFolderPropertyStore *)v4;
    do
    {
      if ( wil_details_StagingConfigFeature_HasUniqueState(v11) )
      {
        if ( (*((_BYTE *)v7 + 4) & 1) == 0 )
        {
          v8 = (unsigned __int16)v6;
          v9 = 0;
          if ( (_WORD)v6 )
          {
            v10 = v14;
            do
            {
              if ( v9 != v15 )
              {
                if ( *(_DWORD *)v7 == *v10 )
                  goto LABEL_15;
                v8 = (unsigned __int16)v6;
              }
              ++v9;
              v10 += 3;
            }
            while ( v9 < v8 );
          }
        }
        if ( !CCDBurnFolderPropertyStore::GetCount(v7, &v16) )
          break;
      }
LABEL_15:
      v7 = (CCDBurnFolderPropertyStore *)((char *)v7 + 12);
      ++v15;
      v6 = *(unsigned __int16 *)(v13 + 4);
    }
    while ( v15 < v6 );
    if ( v16 )
      return 1;
  }
  if ( *(_WORD *)(*(_DWORD *)(a1 + 20) + 6) )
    return 1;
  return v2;
}
