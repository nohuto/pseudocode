/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803B1810
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803AB4E0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803B2700 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803B2B20 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800BA5E4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA654 (_Init_thread_header.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803B1910 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1803B1E98 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x180424BE8 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x180424C50 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x18042A798 (-IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18042A914 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 */

bool __fastcall IsSoftLandingEnabled(char a1)
{
  unsigned int v2; // edx
  int v3; // ecx
  char v5; // al
  CreativeFramework::Policy *v6; // rcx
  CreativeFramework::Policy *v7; // rcx
  const unsigned __int16 *v8; // r8
  bool v9; // r9
  bool v10; // r9
  __int64 v11; // rdx

  v2 = tls_index;
  if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                   + tls_index)
                                                                 + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
    if ( __TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA == -1 )
    {
      if ( IsSoftLandingSupported() )
      {
        if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v6) )
        {
          LOBYTE(v8) = 1;
          if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                 L"DisableWindowsSpotlightFeatures",
                 v8,
                 v9)
            && CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                 (CreativeFramework::Policy *)L"AllowWindowsTips",
                 L"DisableSoftLanding",
                 0LL,
                 v10) )
          {
            LOBYTE(v11) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
              v11,
              0LL);
          }
        }
        else if ( !CreativeFramework::Policy::IsEducationEnvironment(v7) )
        {
          v5 = 1;
LABEL_16:
          `IsSoftLandingEnabled'::`2'::isSupported = v5;
          Init_thread_footer(&__TSS0__1__IsSoftLandingEnabled__YA_N_N_Z_4HA);
          goto LABEL_2;
        }
      }
      v5 = 0;
      goto LABEL_16;
    }
  }
LABEL_2:
  v3 = (int)`IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isSupported && (!(_DWORD)`IsSoftLandingEnabled'::`2'::isEnabled || a1) )
  {
    v3 = (RegGetContentDeliveryManagerDWORDWithDefault(
            (const unsigned __int16 *)(unsigned int)`IsSoftLandingEnabled'::`2'::isEnabled,
            v2) != 1)
       + 1;
    LODWORD(`IsSoftLandingEnabled'::`2'::isEnabled) = v3;
  }
  return v3 == 1;
}
