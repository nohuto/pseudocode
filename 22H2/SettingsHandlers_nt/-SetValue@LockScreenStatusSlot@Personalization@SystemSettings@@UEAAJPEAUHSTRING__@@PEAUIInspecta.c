/*
 * XREFs of ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18010B060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetTitleForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAPEAUHSTRING__@@@Z @ 0x18010B5BC (-GetTitleForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAPEAUHSTRING__.c)
 *     ?SetWeatherOrMorePinnedToLockScreen@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18010B83C (-SetWeatherOrMorePinnedToLockScreen@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJAE.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18010BBEC (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Feeds_LockScreenContent@@@details@wil@@QEAA_NXZ @ 0x18010D224 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Feeds_LockScreenContent@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49815474@@@details@wil@@QEAA_NXZ @ 0x18010D2C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_49815474@@@details@wil@@QEAA_NXZ.c)
 *     ??$LockScreenStatusAppChanged@PEBGPEBGAEAH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0AEAH@Z @ 0x180110330 (--$LockScreenStatusAppChanged@PEBGPEBGAEAH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0AEAH@Z.c)
 *     ??$LockScreenStatusAppChanged@PEBGAEAY00$$CBGH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAY00$$CBG$$QEAH@Z @ 0x1801103E4 (--$LockScreenStatusAppChanged@PEBGAEAY00$$CBGH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAY00$.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::SetValue(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // r14d
  HSTRING v9; // rbx
  int v10; // edx
  int v11; // eax
  int v12; // edi
  volatile signed __int32 *v13; // rcx
  struct _GUID v14; // xmm6
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rcx
  int TitleForAppIndex; // eax
  __int64 v18; // rcx
  __int64 v20; // rcx
  HSTRING v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  volatile signed __int32 *v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v28; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v30; // [rsp+A8h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v25 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
  if ( ((int (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 96LL))(v25, &v30) >= 0 )
  {
    v8 = v30;
    v9 = 0LL;
    v27 = 0LL;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_49815474>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_49815474>::GetImpl'::`2'::impl) )
    {
      v10 = *((_DWORD *)this + 59);
      if ( v10 != -1 )
      {
        v27 = 0LL;
        SystemSettings::Personalization::LockScreenStatusSlot::GetTitleForAppIndex(this, v10, &v27);
        v9 = v27;
      }
    }
    v24 = 0LL;
    v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *((_QWORD *)this + 30),
            v8,
            &v24);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v15 = v24;
      if ( v24 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
      v14 = (struct _GUID)*((_OWORD *)v15 + 16);
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      v16 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x185,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v11);
      v13 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v14 = v28;
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v12);
LABEL_21:
      if ( v9 )
        WindowsDeleteString(v9);
      v18 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return (unsigned int)v12;
    }
    v28 = v14;
    SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
      *((SystemSettings::Personalization::LockScreenStatusAppList **)this + 31),
      *((_DWORD *)this + 58),
      &v28);
    string = 0LL;
    TitleForAppIndex = SystemSettings::Personalization::LockScreenStatusSlot::GetTitleForAppIndex(this, v8, &string);
    v12 = TitleForAppIndex;
    if ( TitleForAppIndex < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)TitleForAppIndex);
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_21;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Feeds_LockScreenContent>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Feeds_LockScreenContent>::GetImpl'::`2'::impl) )
      SystemSettings::Personalization::LockScreenStatusSlot::SetWeatherOrMorePinnedToLockScreen(v20, &string);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_49815474>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_49815474>::GetImpl'::`2'::impl) )
    {
      LODWORD(v24) = *(_BYTE *)(*((_QWORD *)this + 31) + 249LL) == 0;
      *(_QWORD *)&v28.Data1 = WindowsGetStringRawBuffer(v9, 0LL);
      v21 = string;
      string = (HSTRING)WindowsGetStringRawBuffer(string, 0LL);
      PersonalizeSettingsTelemetry::LockScreenStatusAppChanged<unsigned short const *,unsigned short const *,int &>(
        &string,
        &v28,
        &v24);
    }
    else
    {
      LODWORD(v24) = -1;
      v21 = string;
      *(_QWORD *)&v28.Data1 = WindowsGetStringRawBuffer(string, 0LL);
      PersonalizeSettingsTelemetry::LockScreenStatusAppChanged<unsigned short const *,unsigned short const (&)[1],int>(
        &v28,
        v22,
        &v24);
    }
    if ( v21 )
      WindowsDeleteString(v21);
    if ( v9 )
      WindowsDeleteString(v9);
  }
  v23 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
