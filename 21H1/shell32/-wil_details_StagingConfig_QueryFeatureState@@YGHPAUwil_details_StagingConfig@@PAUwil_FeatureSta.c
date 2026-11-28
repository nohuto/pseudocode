/*
 * XREFs of ?wil_details_StagingConfig_QueryFeatureState@@YGHPAUwil_details_StagingConfig@@PAUwil_FeatureState@@IH@Z @ 0x69966402
 * Callers:
 *     ?wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z @ 0x69982FE9 (-wil_StagingConfig_QueryFeatureState@@YGHW4wil_FeatureStore@@PAUwil_FeatureState@@IHPAH@Z.c)
 * Callees:
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z @ 0x69A2513D (-wil_details_StagingConfigFeature_HasUniqueState@@YGHPBUwil_details_StagingConfigFeature@@@Z.c)
 */

int __userpurge wil_details_StagingConfig_QueryFeatureState@<eax>(
        int a1@<edx>,
        _DWORD *a2@<ecx>,
        struct wil_details_StagingConfig *a3,
        struct wil_FeatureState *a4,
        unsigned int a5,
        int a6)
{
  _DWORD *v6; // esi
  int v7; // ebx
  unsigned int v8; // ecx
  int v9; // eax
  int v10; // edi
  unsigned int v11; // ecx
  struct wil_details_StagingConfig **v12; // eax
  int result; // eax
  int v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // esi
  int v17; // eax
  int HasUniqueState; // eax
  int v19; // eax
  int v20; // esi
  int v21; // [esp-4h] [ebp-34h]
  const struct wil_details_StagingConfigFeature *v22; // [esp+0h] [ebp-30h]
  unsigned int v23; // [esp+10h] [ebp-20h]
  int v24; // [esp+14h] [ebp-1Ch]
  int v25; // [esp+18h] [ebp-18h]
  int v26; // [esp+1Ch] [ebp-14h]
  int v27; // [esp+20h] [ebp-10h]
  int v29; // [esp+2Ch] [ebp-4h]

  v6 = a2;
  v29 = a1;
  v7 = 0;
  v27 = 0;
  v8 = 0;
  v26 = a2[5];
  v25 = a2[6];
  if ( !*(_WORD *)(v26 + 4) )
  {
    v9 = 0;
    goto LABEL_3;
  }
  v14 = a2[6];
  v15 = *(unsigned __int16 *)(v26 + 4);
  while ( 1 )
  {
    a1 = v29;
    if ( *(struct wil_details_StagingConfig **)v14 == a3 )
      break;
LABEL_17:
    ++v8;
    v14 += 12;
    if ( v8 >= v15 )
    {
      v9 = v27;
      goto LABEL_3;
    }
  }
  if ( a4 && v6[8] )
  {
    if ( (*(_BYTE *)(v14 + 4) & 1) == 0 )
    {
      v23 = *(_DWORD *)(v25 + 12 * v8 + 4);
      v24 = *(_DWORD *)(v25 + 12 * v8 + 8);
      goto LABEL_12;
    }
    goto LABEL_17;
  }
  v23 = *(_DWORD *)(v14 + 4);
  v24 = *(_DWORD *)(v14 + 8);
  if ( (*(_BYTE *)(v14 + 4) & 1) == 0 )
  {
    v6 = a2;
    v15 = *(unsigned __int16 *)(v26 + 4);
    v27 = 1;
    goto LABEL_17;
  }
  v9 = 1;
LABEL_3:
  v10 = 0;
  if ( v9 )
  {
LABEL_12:
    if ( a4 && a2[8] )
      v21 = 12;
    else
      v21 = 8;
    v16 = v23;
    v17 = *(_DWORD *)(v21 + v26);
    if ( (v17 & 4) != 0 )
      v16 = v23 & 0xFFFFCFFF;
    if ( (v17 & 2) != 0 )
      v16 &= 0xFFFFF3FF;
    if ( (v17 & 1) != 0 )
      v16 &= 0xFFFFFCFF;
    if ( (v17 & 8) != 0 )
    {
      v16 &= 0xC0FFFFFF;
      v24 = 0;
    }
    v10 = 0;
    HasUniqueState = wil_details_StagingConfigFeature_HasUniqueState(v22);
    a1 = v29;
    if ( HasUniqueState )
    {
      *(_DWORD *)(v29 + 12) = v24;
      *(_DWORD *)(v29 + 8) = v16 >> 30;
      *(_BYTE *)(v29 + 4) = HIBYTE(v16) & 0x3F;
      *(_DWORD *)(v29 + 20) = (v16 >> 1) & 1;
      v19 = (v16 >> 12) & 3;
      if ( v19 || (v19 = (v16 >> 10) & 3) != 0 )
      {
        *(_DWORD *)v29 = v19;
      }
      else
      {
        v20 = (v16 >> 8) & 3;
        if ( v20 )
          *(_DWORD *)v29 = v20;
      }
      v10 = 1;
    }
  }
  v11 = 0;
  v12 = (struct wil_details_StagingConfig **)a2[7];
  if ( *(_WORD *)(v26 + 6) )
  {
    while ( 1 )
    {
      a1 = v29;
      if ( *v12 == a3 )
        break;
      ++v11;
      v12 += 4;
      if ( v11 >= *(unsigned __int16 *)(v26 + 6) )
        goto LABEL_5;
    }
    v7 = 1;
  }
LABEL_5:
  result = v10;
  *(_DWORD *)(a1 + 16) = v7;
  return result;
}
