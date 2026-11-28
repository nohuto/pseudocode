/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1800F7888
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F6CD0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800C172C (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1800F2F94 (-StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F4DCC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F73B8 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F7D70 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F7EF0 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBC64 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC154 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FC970 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FC970.c)
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z @ 0x1800FDF30 (--$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x18012A1F0 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18012AE84 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  __int64 v4; // rdx
  SystemSettings::Personalization::BackgroundChooseBackground *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v9; // rcx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // edi
  LPVOID *p_ppv; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  bool v21; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // dl
  int v27; // eax
  int v28; // edi
  LPVOID *v29; // rcx
  SystemSettings::Personalization::BackgroundChooseBackground *v31; // rcx
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // edi
  bool v36; // dl
  SystemSettings::Personalization *v37; // rcx
  int v38; // eax
  bool v39; // dl
  LPVOID ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v41; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v42[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v43[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v44; // [rsp+60h] [rbp-A0h]
  int *v45; // [rsp+68h] [rbp-98h]
  int *v46; // [rsp+70h] [rbp-90h]
  int v47; // [rsp+78h] [rbp-88h] BYREF
  char v48; // [rsp+7Ch] [rbp-84h]
  int v49; // [rsp+A0h] [rbp-60h] BYREF
  const char *v50; // [rsp+A8h] [rbp-58h]
  __int64 v51; // [rsp+B0h] [rbp-50h]
  char v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  _BYTE v54[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v55; // [rsp+158h] [rbp+58h]
  __int128 v56; // [rsp+160h] [rbp+60h]
  __int64 v57; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v43[1] = 0LL;
  v43[2] = v43;
  v43[3] = 0LL;
  v44 = 0;
  v45 = &v49;
  v46 = &v47;
  v47 = 0;
  v48 = 0;
  v52 = 0;
  v49 = 0;
  v50 = "BackgroundChooseBackgroundUpdateWallpaper";
  v51 = 0LL;
  v53 = 1LL;
  v55 = 0LL;
  memset_0(v54, 0, sizeof(v54));
  v56 = 0LL;
  v57 = 0LL;
  v43[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v43,
    a2);
  if ( !*((_BYTE *)this + 240) )
    *((_BYTE *)this + 240) = (int)UpdateWallpaperTransition(0LL) >= 0;
  if ( !a2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
                            &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
                            v4,
                            v6,
                            v7) )
    {
      v10 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v8);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 513LL;
LABEL_49:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_42;
      }
    }
    v10 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 515LL;
      goto LABEL_49;
    }
    ppv = 0LL;
    v13 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 518LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)v14);
LABEL_18:
      p_ppv = &ppv;
LABEL_63:
      SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)p_ppv);
      goto LABEL_42;
    }
    v11 = -2147467259;
    v16 = -2147467259;
    if ( !ppv || (v16 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 144LL))(ppv, 1LL), v16 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x207,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v16);
      v11 = v16;
      goto LABEL_18;
    }
    if ( !ppv || (v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, 0LL), v11 < 0) )
    {
      v14 = (unsigned int)v11;
      v15 = 520LL;
      goto LABEL_16;
    }
    goto LABEL_39;
  }
  if ( a2 != 2 )
  {
    if ( a2 == 1 )
    {
      v10 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 534LL;
        goto LABEL_49;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
                              &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
                              v23,
                              v24,
                              v25) )
      {
        v10 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v26);
        v11 = v10;
        if ( v10 < 0 )
        {
          v12 = 538LL;
          goto LABEL_49;
        }
      }
      ppv = 0LL;
      v27 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
      v11 = v27;
      if ( v27 < 0 )
      {
        v14 = (unsigned int)v27;
        v15 = 541LL;
        goto LABEL_16;
      }
      v11 = -2147467259;
      v28 = -2147467259;
      if ( !ppv || (v28 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 144LL))(ppv, 0LL), v28 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v28);
        v11 = v28;
        goto LABEL_18;
      }
      if ( !ppv || (v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, 0LL), v11 < 0) )
      {
        v14 = (unsigned int)v11;
        v15 = 543LL;
        goto LABEL_16;
      }
LABEL_39:
      v29 = &ppv;
LABEL_40:
      SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)v29);
      goto LABEL_41;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
                             &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
                             v4,
                             v6,
                             v7)
      || a2 != 3 )
    {
      goto LABEL_41;
    }
    v10 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 547LL;
      goto LABEL_49;
    }
    v41 = 0LL;
    v32 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v41);
    v11 = v32;
    if ( v32 >= 0 )
    {
      v11 = -2147467259;
      v35 = -2147467259;
      if ( !v41 || (v35 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v41 + 144LL))(v41, 1LL), v35 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x227,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v35);
        v11 = v35;
        goto LABEL_62;
      }
      if ( v41 )
      {
        v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v41 + 96LL))(v41, 0LL);
        if ( v11 >= 0 )
        {
          LOBYTE(v37) = 1;
          v38 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v37, v36);
          LODWORD(ppv) = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x22B,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
              (const char *)(unsigned int)v38);
            v42[0] = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v39);
            PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>(&ppv, v42);
          }
          v29 = &v41;
          goto LABEL_40;
        }
      }
      v33 = (unsigned int)v11;
      v34 = 552LL;
    }
    else
    {
      v33 = (unsigned int)v32;
      v34 = 550LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v33);
LABEL_62:
    p_ppv = &v41;
    goto LABEL_63;
  }
  v10 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v5);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 524LL;
    goto LABEL_49;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
                          v18,
                          v19,
                          v20) )
  {
    v10 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v21);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 528LL;
      goto LABEL_49;
    }
  }
  v10 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v22);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 530LL;
    goto LABEL_49;
  }
LABEL_41:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v43,
    0LL);
  v11 = 0;
LABEL_42:
  v43[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v43);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v43);
  return (unsigned int)v11;
}
