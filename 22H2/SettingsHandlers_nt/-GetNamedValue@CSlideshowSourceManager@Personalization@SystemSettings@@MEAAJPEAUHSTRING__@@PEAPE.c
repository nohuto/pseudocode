/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011CAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F4DCC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FBC64 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC154 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18011B734 (-StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18011D420 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18011DB1C (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18011F550 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x1801200B0 (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012B3A4 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const WCHAR *v7; // rax
  signed int Value_PossibleFeedValues; // eax
  const WCHAR *v9; // rax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v10; // r8
  char v11; // bl
  __int64 v12; // rdx
  signed int PVStatics; // esi
  const WCHAR *v14; // rax
  _QWORD *v15; // r14
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IInspectable **); // rcx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, struct IInspectable **); // r12
  __int64 v21; // rbx
  void (__fastcall *v22)(__int64, __int128 *); // rdi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v23; // r8
  __int64 v24; // rcx
  const WCHAR *v25; // rax
  SystemSettings::Personalization::CSlideshowSourceManager *v26; // rcx
  char v28[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  char v32[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v33[4]; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+90h] [rbp-70h]
  int *v35; // [rsp+98h] [rbp-68h]
  int *v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+A8h] [rbp-58h] BYREF
  char v38; // [rsp+ACh] [rbp-54h]
  int v39; // [rsp+D0h] [rbp-30h] BYREF
  const char *v40; // [rsp+D8h] [rbp-28h]
  __int64 v41; // [rsp+E0h] [rbp-20h]
  char v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  char v44[144]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v45; // [rsp+188h] [rbp+88h]
  __int128 v46; // [rsp+190h] [rbp+90h]
  __int64 v47; // [rsp+1A0h] [rbp+A0h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v33[1] = 0LL;
  v33[2] = v33;
  v33[3] = 0LL;
  v34 = 0;
  v35 = &v39;
  v36 = &v37;
  v37 = 0;
  v38 = 0;
  v42 = 0;
  v39 = 0;
  v40 = "SlideshowSourceManagerGetNamedValue";
  v41 = 0LL;
  v43 = 1LL;
  v45 = 0LL;
  memset_0(v44, 0, sizeof(v44));
  v46 = 0LL;
  v47 = 0LL;
  v33[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v33,
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"FeedList_PossibleValues", -1, 0) == 2 )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
LABEL_24:
    PVStatics = Value_PossibleFeedValues;
    goto LABEL_26;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"FeedList_IsApplicable", -1, 0) == 2 )
  {
    v28[0] = byte_18033F794;
    v30 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)&v31,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v10);
    ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v30, v28);
    v11 = byte_18033F794;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v12) = v11 != 0,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v14 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"FolderPicker", -1, 0) == 2 )
    {
      *a3 = 0LL;
      v15 = (_QWORD *)((char *)this + 240);
      if ( *((_QWORD *)this + 30) )
        goto LABEL_20;
      v16 = (__int64 *)Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker,>(&v30);
      v17 = 0LL;
      if ( &v29 != v16 )
      {
        v17 = *v16;
        *v16 = 0LL;
      }
      v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v15;
      *v15 = v17;
      if ( v18 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **)))(*v18)[2])(v18);
      v19 = v30;
      if ( (_QWORD)v30 )
      {
        *(_QWORD *)&v30 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v15;
      PVStatics = *v15 == 0LL ? 0x8007000E : 0;
      if ( *v15 )
      {
        v29 = 0LL;
        (**v20)(v20, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e, (struct IInspectable **)&v29);
        v21 = v29;
        v22 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 56LL);
        v31 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v32,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v23);
        v22(v21, &v31);
        v24 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        if ( v20 )
LABEL_20:
          PVStatics = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v15)(
                        *v15,
                        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        a3);
      }
    }
    else
    {
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v25, -1, L"FolderList", -1, 0) == 2 )
      {
        Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(
                                     v26,
                                     a3);
        goto LABEL_24;
      }
      PVStatics = -2147024809;
    }
  }
LABEL_26:
  if ( PVStatics >= 0 )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v33,
      0);
    PVStatics = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x227,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)PVStatics);
  }
  v33[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v33);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v33);
  return (unsigned int)PVStatics;
}
