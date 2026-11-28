/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180214B5C
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180214E78 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1802146A4 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180214770 (-IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180214824 (-IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180214928 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ @ 0x180214A88 (-IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802154B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180215698 (--$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, const CHAR *a2, const unsigned __int16 *a3)
{
  char v3; // bl
  __int64 v4; // rdx
  BOOL v5; // eax
  CreativeFramework::Policy *v6; // rcx
  CreativeFramework::Policy *v7; // rcx
  const CHAR *v8; // rdx
  bool v9; // zf
  BOOL v10; // eax
  CreativeFramework::Policy *v11; // rcx
  CreativeFramework::Policy *v12; // rcx
  CreativeFramework::Policy *v13; // rcx
  bool v14; // zf
  int v15; // eax
  int v16; // esi
  bool v17; // di
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  const wchar_t *v21; // rdx
  wchar_t *v22; // rcx
  const unsigned __int16 *v23; // rdx
  wchar_t *v24; // rcx
  const CHAR *v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int pvData; // [rsp+60h] [rbp+20h] BYREF
  __int64 pcbData; // [rsp+68h] [rbp+28h] BYREF

  v3 = 0;
  if ( a1 > 6 )
  {
    v18 = a1 - 7;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          if ( v20 != 1
            || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
          {
            return v3;
          }
          v21 = L"DisableSpotlightCollectionOnDesktop";
          v22 = L"AllowSpotlightCollection";
        }
        else
        {
          v21 = L"DisableWindowsSpotlightOnSettings";
          v22 = L"AllowWindowsSpotlightOnSettings";
        }
        LOBYTE(a3) = 1;
        return CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)v22,
                 (const WCHAR *)v21,
                 a3);
      }
      a3 = 0LL;
      v23 = L"DisableSoftLanding";
      v24 = L"AllowWindowsTips";
    }
    else
    {
      LOBYTE(a3) = 1;
      v23 = L"DisableWindowsSpotlightOnActionCenter";
      v24 = L"AllowWindowsSpotlightOnActionCenter";
    }
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)v24,
            (const WCHAR *)v23,
            a3) )
      return v3;
    v14 = !SHWindowsPolicy(POLID_DisableNotificationCenter, v25);
    goto LABEL_48;
  }
  if ( a1 == 6 )
  {
    LOBYTE(a3) = 1;
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
            (const WCHAR *)L"DisableWindowsSpotlightWindowsWelcomeExperience",
            a3) )
      return v3;
    wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>(&pcbData);
    LOBYTE(pvData) = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)pcbData + 48LL))(pcbData, &pvData);
    v16 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF5,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v15);
    v17 = 1;
    if ( v16 >= 0 )
      v17 = (_BYTE)pvData == 0;
    if ( pcbData )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)pcbData + 16LL))(pcbData);
    v9 = !v17;
LABEL_18:
    if ( v9 )
      return v3;
    return 1;
  }
  if ( a1 <= 1 )
  {
    if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
            (CreativeFramework::Policy *)L"AllowWindowsConsumerFeatures",
            (const WCHAR *)L"DisableWindowsConsumerFeatures",
            0LL) )
      return v3;
    v14 = !CreativeFramework::Policy::IsEnterpriseRemoteSession(v13);
LABEL_48:
    if ( !v14 )
      return v3;
    return 1;
  }
  switch ( a1 )
  {
    case 2u:
      return 1;
    case 3u:
      v10 = SHWindowsPolicy(POLID_NoLockScreen, a2);
      LOBYTE(v11) = !v10;
      if ( !v10 )
      {
        if ( !CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v11)
          && !CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v12) )
        {
LABEL_17:
          v9 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig() == 0;
          goto LABEL_18;
        }
        LOBYTE(v11) = 0;
      }
      if ( !(_BYTE)v11 )
        return v3;
      goto LABEL_17;
    case 4u:
      v5 = SHWindowsPolicy(POLID_NoLockScreen, a2);
      LOBYTE(v6) = !v5;
      if ( !v5 )
      {
        if ( !CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v6)
          && !CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v7) )
        {
          goto LABEL_14;
        }
        LOBYTE(v6) = 0;
      }
      if ( !(_BYTE)v6 )
        return v3;
LABEL_14:
      pvData = 0;
      LODWORD(pcbData) = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Policies\\Microsoft\\Windows\\Personalization",
        L"LockScreenOverlaysDisabled",
        0x10u,
        0LL,
        &pvData,
        (LPDWORD)&pcbData);
      if ( pvData )
        return v3;
      pvData = 0;
      LODWORD(pcbData) = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"DisableCAD",
        0x10u,
        0LL,
        &pvData,
        (LPDWORD)&pcbData);
      if ( pvData )
      {
        if ( SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v8) )
          return v3;
      }
      goto LABEL_17;
  }
  if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
         (CreativeFramework::Policy *)L"AllowWindowsTips",
         (const WCHAR *)L"DisableSoftLanding",
         0LL) )
  {
    LOBYTE(v4) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
      v4,
      0LL);
  }
  return v3;
}
