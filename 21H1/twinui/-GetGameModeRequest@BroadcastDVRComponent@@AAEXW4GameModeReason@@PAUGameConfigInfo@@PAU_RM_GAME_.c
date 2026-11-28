/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x101DA4D8
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F5C6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAEX_N.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F638 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QAEX_.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QAE?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_N@Z @ 0x1012F9BC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wi.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QAE?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_N@Z @ 0x1012F9FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@w.c)
 *     ?IsUsingPowerProfile@BroadcastDVRComponent@@AAE_NABU_GUID@@@Z @ 0x101DB013 (-IsUsingPowerProfile@BroadcastDVRComponent@@AAE_NABU_GUID@@@Z.c)
 */

unsigned int __thiscall BroadcastDVRComponent::GetGameModeRequest(_DWORD *this, int a2, int a3, int a4)
{
  bool v4; // zf
  BOOL v5; // ebx
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  int v9; // ecx
  BroadcastDVRComponent *v10; // ecx
  unsigned __int8 Variant; // bl
  BOOL IsUsingPowerProfile; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // dl
  int v21; // edx
  int v22; // ecx
  int v23; // ecx
  char v24; // al
  int *v25; // edx
  unsigned int v26; // ecx
  unsigned int v27; // esi
  int v28; // eax
  void *v29; // eax
  DWORD v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // kr00_8
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // edx
  unsigned int v36; // ecx
  unsigned int result; // eax
  const unsigned __int16 *v38; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v39; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v40; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v41; // [esp+0h] [ebp-3Ch]
  unsigned int v42; // [esp+0h] [ebp-3Ch]
  unsigned int *v43; // [esp+4h] [ebp-38h]
  unsigned int *v44; // [esp+4h] [ebp-38h]
  unsigned int *v45; // [esp+4h] [ebp-38h]
  unsigned int *v46; // [esp+4h] [ebp-38h]
  const char *v47; // [esp+4h] [ebp-38h]
  int v48; // [esp+8h] [ebp-34h]
  __int64 v49; // [esp+Ch] [ebp-30h] BYREF
  _DWORD *v50; // [esp+14h] [ebp-28h]
  int v51; // [esp+18h] [ebp-24h]
  int v52; // [esp+1Ch] [ebp-20h]
  DWORD ActiveProcessorCount; // [esp+20h] [ebp-1Ch]
  unsigned int v54; // [esp+24h] [ebp-18h] BYREF
  unsigned int v55; // [esp+28h] [ebp-14h] BYREF
  int v56; // [esp+2Ch] [ebp-10h]
  unsigned int v57; // [esp+30h] [ebp-Ch]
  int pvData; // [esp+34h] [ebp-8h] BYREF
  char v59; // [esp+3Ah] [ebp-2h] BYREF
  char v60; // [esp+3Bh] [ebp-1h] BYREF
  void *retaddr; // [esp+40h] [ebp+4h]

  v50 = this;
  v4 = *(_BYTE *)(a3 + 5) == 0;
  v52 = 50;
  v51 = 30;
  v56 = 2;
  v5 = v4;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\GameBar",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1007A520,
         &pvData,
         v38,
         v43) >= 0 )
    v52 = pvData;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\GameBar",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1007A4E4,
         &pvData,
         v39,
         v44) >= 0 )
    v51 = pvData;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\GameBar",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1007A598,
         &pvData,
         v40,
         v45) >= 0 )
    v56 = pvData;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\GameBar",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1007A55C,
         &pvData,
         v41,
         v46) >= 0 )
    v5 = pvData != 0;
  v57 = *(_DWORD *)(a3 + 24);
  *(_DWORD *)(a4 + 8) = 0;
  *(_DWORD *)(a4 + 12) = 0;
  v6 = *(_DWORD *)(a4 + 28);
  *(_BYTE *)(a4 + 36) = 2;
  if ( a2 == 5 )
    v7 = v6 & 0xFFFFFFE0 | 0x10;
  else
    v7 = (16 * v5) | (8 * !v5) & 0xFFFFFFEF | v6 & 0xFFFFFFE7 | 7;
  *(_DWORD *)(a4 + 28) = v7;
  if ( (*(_DWORD *)(a3 + 20) & *(_DWORD *)(a3 + 16)) == -1 )
  {
    LOBYTE(v8) = 0;
    *(_DWORD *)(a4 + 4) = 0;
    if ( !*(_BYTE *)(a3 + 6) )
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFFFFF7 | (8 * (a2 == 4));
    goto LABEL_75;
  }
  if ( *(_BYTE *)(a3 + 6) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportUsage(
      (volatile signed __int32 *)`wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetImpl'::`2'::impl,
      1u,
      v7,
      v7);
    Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::__private_GetVariant(
                `wil::Feature<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetImpl'::`2'::impl,
                v9,
                v9);
    if ( !Variant && a2 == 4 )
      Variant = 2;
    IsUsingPowerProfile = BroadcastDVRComponent::IsUsingPowerProfile(v10, (const struct _GUID *)v10);
    v13 = Variant;
    v8 = 0;
    if ( !v13 )
    {
LABEL_24:
      *(_DWORD *)(a4 + 32) = *(_DWORD *)(a4 + 32) & 0xFFFFFFF7 | (8 * !IsUsingPowerProfile);
      goto LABEL_34;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        *(_DWORD *)(a4 + 32) |= 8u;
        *(_DWORD *)(a4 + 4) = 0;
LABEL_28:
        v17 = v56;
        v18 = *(_DWORD *)(a4 + 20);
        v19 = *(_DWORD *)(a4 + 24);
        *(_DWORD *)(a4 + 16) = v56;
        goto LABEL_29;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 1 )
          goto LABEL_34;
        goto LABEL_24;
      }
      if ( !IsUsingPowerProfile )
      {
        *(_DWORD *)(a4 + 32) |= 8u;
LABEL_47:
        *(_DWORD *)(a4 + 4) = 0;
        goto LABEL_75;
      }
    }
    else
    {
      *(_DWORD *)(a4 + 32) |= 8u;
    }
  }
LABEL_34:
  if ( a2 != 4 )
  {
    v21 = *(_DWORD *)(a3 + 20);
    if ( *(_QWORD *)(a3 + 16)
      || *(_DWORD *)(a3 + 28)
      || *(_BYTE *)(a3 + 5) != ((unsigned __int8)v21 | *(_BYTE *)(a3 + 16)) )
    {
      *(_DWORD *)(a4 + 8) = *(_DWORD *)(a3 + 16);
      *(_DWORD *)(a4 + 12) = v21;
      v34 = *(_DWORD *)(a3 + 28);
      if ( v34 )
      {
        if ( v34 > *(_DWORD *)(a4 + 4) )
        {
          *(_DWORD *)(a4 + 28) |= 0x40u;
          v34 = *(_DWORD *)(a3 + 28);
        }
        *(_DWORD *)(a4 + 4) = v34;
      }
    }
    else
    {
      ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsage(
        (volatile signed __int32 *)`wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetImpl'::`2'::impl,
        1u,
        v22,
        v22);
      v24 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant(
              `wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetImpl'::`2'::impl,
              v23,
              v23);
      v59 = v24;
      v25 = dword_1007B968;
      do
      {
        if ( *((_BYTE *)v25 + 4) == v24 )
        {
          v26 = *v25;
          v27 = (unsigned int)*v25 >> 28;
          if ( v27 != 12 )
          {
            if ( ((v26 >> 21) & 0x3F) == ActiveProcessorCount )
            {
              LOBYTE(v8) = 0;
              *(_DWORD *)(a4 + 8) = (unsigned __int16)v26;
              *(_DWORD *)(a4 + 12) = 0;
              v31 = *v25;
              if ( (*v25 & 0x1F0000) != 0 )
              {
                if ( (HIWORD(*v25) & 0x1F) > *(_DWORD *)(a4 + 4) )
                {
                  *(_DWORD *)(a4 + 28) |= 0x40u;
                  v31 = *v25;
                }
                *(_DWORD *)(a4 + 4) = HIWORD(v31) & 0x1F;
              }
              if ( v27 == 2 || v27 == 6 )
                goto LABEL_68;
              goto LABEL_75;
            }
            v24 = v59;
          }
        }
        v8 += 8;
        v25 += 2;
      }
      while ( v8 < 0x118 );
      v59 = 1;
      v28 = v50[41];
      LOBYTE(v8) = 0;
      v55 = 0;
      v49 = 0LL;
      v54 = 0;
      v60 = 0;
      v29 = (void *)(*(int (__fastcall **)(_DWORD, int *, int, unsigned int *, __int64 *, unsigned int *, char *, char *))(*(_DWORD *)v28 + 44))(
                      *(_DWORD *)(*(_DWORD *)v28 + 44),
                      v25,
                      v28,
                      &v55,
                      &v49,
                      &v54,
                      &v59,
                      &v60);
      if ( (int)v29 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v29,
          v42,
          v47,
          v48);
        goto LABEL_46;
      }
      if ( v60 )
      {
        if ( !v57 )
          v57 = v55;
        v32 = v49;
        if ( v49 )
        {
          if ( (HIDWORD(v49) & (unsigned int)v49) != 0xFFFFFFFF )
          {
            *(_QWORD *)(a4 + 8) = v49;
            goto LABEL_61;
          }
LABEL_62:
          *(_DWORD *)(a4 + 4) = 0;
        }
        else
        {
LABEL_61:
          if ( (HIDWORD(v32) & (unsigned int)v32) == 0xFFFFFFFF )
            goto LABEL_62;
          v33 = v54;
          if ( v54 )
          {
            if ( v54 > *(_DWORD *)(a4 + 4) )
              *(_DWORD *)(a4 + 28) |= 0x40u;
            *(_DWORD *)(a4 + 4) = v33;
          }
        }
        if ( !v59 )
          goto LABEL_75;
LABEL_68:
        *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
        goto LABEL_75;
      }
LABEL_46:
      v30 = ActiveProcessorCount;
      if ( ActiveProcessorCount == 2 )
        goto LABEL_47;
      *(_DWORD *)(a4 + 28) = *(_DWORD *)(a4 + 28) & 0xFFFFFFE7 | 8;
      if ( v30 == 4 )
        *(_DWORD *)(a4 + 4) = 2;
    }
  }
LABEL_75:
  v35 = v57;
  if ( !v57 )
    goto LABEL_28;
  v36 = HIBYTE(v57);
  *(_DWORD *)(a4 + 16) = HIBYTE(v57);
  if ( HIBYTE(v35) > 0xAu )
    *(_DWORD *)(a4 + 16) = 100 - v36;
  v17 = v56;
  v18 = BYTE2(v35);
  v19 = BYTE1(v35);
  *(_DWORD *)(a4 + 20) = BYTE2(v35);
  *(_DWORD *)(a4 + 24) = BYTE1(v35);
LABEL_29:
  if ( v18 || v19 )
  {
    v20 = 0;
    if ( v18 >= 0x64 || v19 >= 0x64 )
      LOBYTE(v8) = 1;
  }
  else
  {
    v20 = 1;
  }
  result = v19 + v18;
  if ( v20 || (_BYTE)v8 || result >= 0x64 )
  {
    *(_DWORD *)(a4 + 20) = v52;
    result = v51;
    *(_DWORD *)(a4 + 24) = v51;
  }
  if ( *(_DWORD *)(a4 + 16) < 2u || *(_DWORD *)(a4 + 16) > 0xAu )
    *(_DWORD *)(a4 + 16) = v17;
  if ( a2 != 3 )
  {
    *(_DWORD *)(a4 + 4) = 0;
    *(_DWORD *)(a4 + 16) = 10;
    *(_DWORD *)(a4 + 20) = 50;
    *(_DWORD *)(a4 + 24) = 30;
  }
  return result;
}
