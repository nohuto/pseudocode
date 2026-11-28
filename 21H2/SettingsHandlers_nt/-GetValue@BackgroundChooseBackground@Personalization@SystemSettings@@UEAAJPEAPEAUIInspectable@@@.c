/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800F7810
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F2AE8 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1800F2EC4 (-StartActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FD680 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FD750 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FD750.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800FDEA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPag.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18012B304 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18012B3DC (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x18012B684 (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        struct IInspectable **a2)
{
  enum BackgroundType *v3; // rdx
  enum BackgroundType *v4; // rdx
  unsigned int v5; // edx
  __int64 v6; // rbx
  int updated; // eax
  __int64 v8; // rsi
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  int PVStatics; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct _tlgProvider_t *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+60h] [rbp-A0h]
  int *v24; // [rsp+68h] [rbp-98h]
  int *v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h] BYREF
  char v27; // [rsp+7Ch] [rbp-84h]
  int v28; // [rsp+A0h] [rbp-60h] BYREF
  const char *v29; // [rsp+A8h] [rbp-58h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  _BYTE v33[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+158h] [rbp+58h]
  __int128 v35; // [rsp+160h] [rbp+60h]
  __int64 v36; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v22[1] = 0LL;
  v22[2] = v22;
  v22[3] = 0LL;
  v23 = 0;
  v24 = &v28;
  v25 = &v26;
  v26 = 0;
  v27 = 0;
  v31 = 0;
  v28 = 0;
  v29 = "BackgroundChooseBackgroundGetValue";
  v30 = 0LL;
  v32 = 1LL;
  v34 = 0LL;
  memset_0(v33, 0, sizeof(v33));
  v35 = 0LL;
  v36 = 0LL;
  v22[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue *)v22);
  *a2 = 0LL;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v3);
  SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v21, v4);
  v6 = (int)v21;
  if ( (_DWORD)string != (_DWORD)v21 )
  {
    updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v21, v5);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x105,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)updated);
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = v6;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_180336518[v6],
                         &string,
                         v9);
  PVStatics = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v12 = (unsigned int)ResourceStringById;
    v13 = 265LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v12);
    goto LABEL_19;
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      string,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    v12 = (unsigned int)PVStatics;
    v13 = 266LL;
    goto LABEL_11;
  }
  v16 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v16 > 5u
    && (*((_QWORD *)v16 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v16 + 3) & 0x200000000000LL) == *((_QWORD *)v16 + 3) )
  {
    v21 = (__int64)off_180336518[v8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v16,
      (unsigned __int8 *)dword_1802F39B9,
      (const GUID *)(v25 + 2),
      (__int64)v16,
      (const WCHAR **)&v21);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
                          v14,
                          v15,
                          v16) )
  {
    LOBYTE(v17) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::GetImpl'::`2'::impl) != 0;
    LOBYTE(v18) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightSystemSettingsPageTrigger>::GetImpl'::`2'::impl,
      v17,
      v18);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v22,
    0LL);
  PVStatics = 0;
LABEL_19:
  WindowsDeleteString(string);
  v22[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v22);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return (unsigned int)PVStatics;
}
