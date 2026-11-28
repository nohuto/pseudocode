/*
 * XREFs of ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180106450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800F5F54 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x180103490 (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 *     ?GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAK@Z @ 0x180105FA0 (-GetSpecialColorFromRegistry@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJP.c)
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x180106180 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801071A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180108288 (--$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x18010833C (--$ColorStart@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1801083F0 (--$ColorAccent@AEAK@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012C184 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18012F828 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x18013083C (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x180131138 (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180212BC8 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180213568 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::SetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // edi
  bool v5; // si
  int v6; // r15d
  unsigned int v7; // r12d
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int ColorChoicesSortedForUI; // eax
  SystemSettings::Personalization::ColorSingleton *v13; // rcx
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v17; // r8
  struct _GUID v18; // xmm6
  int v19; // esi
  _DWORD *v20; // rcx
  ThemeSettingsTelemetry *v21; // rcx
  int ColorChoices; // eax
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  float *v26; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-ACh] BYREF
  int v29; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-A0h] BYREF
  float v32; // [rsp+6Ch] [rbp-9Ch] BYREF
  float v33[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h] BYREF
  char v36; // [rsp+84h] [rbp-84h]
  unsigned int v37; // [rsp+88h] [rbp-80h] BYREF
  int v38[2]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v39[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v40[8]; // [rsp+A0h] [rbp-68h] BYREF
  struct _GUID v41; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v42[16]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v43[40]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v44[8]; // [rsp+208h] [rbp+100h] BYREF
  unsigned int v45[48]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  PersonalizeSettingsTelemetry::ColorSetValue::Start<>((PersonalizeSettingsTelemetry::ColorSetValue *)v43);
  v4 = 0;
  v5 = 0;
  v6 = -1;
  v27 = -1;
  v7 = 0;
  v28 = 0;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, float *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v33[1]);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 967LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)v10);
    v4 = v9;
    goto LABEL_25;
  }
  v29 = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(&v29, v45);
  v9 = ColorChoicesSortedForUI;
  if ( ColorChoicesSortedForUI < 0 )
  {
    v10 = (unsigned int)ColorChoicesSortedForUI;
    v11 = 975LL;
    goto LABEL_24;
  }
  SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v13);
  SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
  v14 = (SystemSettings::Personalization::ColorSetting_SuggestedColors *)*((_QWORD *)ThemeSettingsTelemetry::Instance()
                                                                         + 1);
  if ( v14 && *(_DWORD *)v14 )
  {
    v5 = (int)SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(v14, &v27, &v28) >= 0;
    v6 = v27;
    v7 = v28;
  }
  if ( SLODWORD(v33[1]) >= v29 )
  {
    v38[0] = 8;
    v37 = 0;
    SystemSettings::Personalization::ColorSetting_SuggestedColors::GetSpecialColorFromRegistry(v14, (BYTE *)&v37);
    ColorChoices = OEMAccentColors::GetColorChoices(v38, v44);
    v9 = ColorChoices;
    if ( ColorChoices < 0 )
    {
      v10 = (unsigned int)ColorChoices;
      v11 = 1007LL;
      goto LABEL_24;
    }
    v23 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 4) == 0 )
    {
      *(_QWORD *)v38 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                                    &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                                    v39);
      v23 = v38[0];
    }
    LODWORD(v34) = 0;
    BYTE4(v34) = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180346260,
      0x89517Du,
      (v23 >> 10) & 1,
      (v23 >> 11) & 1,
      (__int64)&v34,
      1u,
      3);
    v24 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v34 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                         v40);
      v24 = v34;
    }
    v35 = 0;
    v36 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180346260,
      0x89517Du,
      (v24 >> 10) & 1,
      (v24 >> 11) & 1,
      (__int64)&v35,
      1u,
      3);
    v9 = -2147418113;
    v11 = 1025LL;
LABEL_23:
    v10 = (unsigned int)v9;
    goto LABEL_24;
  }
  v30 = v45[SLODWORD(v33[1])];
  v15 = v30;
  PersonalizeSettingsTelemetry::ColorSetValue::ColorStart<unsigned long &>(v43, &v30);
  PersonalizeSettingsTelemetry::ColorSetValue::ColorAccent<unsigned long &>(v43, &v30);
  LOBYTE(v27) = -1;
  *(_WORD *)((char *)&v27 + 1) = v15;
  HIBYTE(v27) = BYTE2(v15);
  v9 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v16, (unsigned int)v27);
  if ( v5 )
  {
    *(float *)&v31 = 0.0;
    v33[0] = 0.0;
    v32 = 0.0;
    SystemSettings::Personalization::RGBtoHSL(
      (SystemSettings::Personalization *)v15,
      (unsigned int)&v31,
      v33,
      &v32,
      v26);
    v18 = *SystemSettings::Personalization::GetPageSessionId(
             (SystemSettings::Personalization *)v42,
             (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
             v17);
    v19 = (int)(float)((float)(*(float *)&v31 * 360.0) + 0.5);
    v20 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
    if ( v20 )
    {
      if ( *v20 )
      {
        ThemeSettingsTelemetry::Instance();
        v41 = v18;
        ThemeSettingsTelemetry::AccentColorChanged_(v21, v9, &v41, v6, LODWORD(v33[1]), v7, v15, v19, v33[0], v32);
      }
    }
  }
  if ( v9 < 0 )
  {
    v11 = 1043LL;
    goto LABEL_23;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v43,
    0);
LABEL_25:
  v43[0] = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v43);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v43);
  return v4;
}
