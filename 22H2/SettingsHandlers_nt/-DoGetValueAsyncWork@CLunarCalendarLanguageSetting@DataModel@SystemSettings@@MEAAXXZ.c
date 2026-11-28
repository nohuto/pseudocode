/*
 * XREFs of ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800D67C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005558C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  __int64 v2; // rdx
  struct wil::details::IFunctorHost *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int16 v12; // [rsp+48h] [rbp-B8h]
  int v13; // [rsp+4Ch] [rbp-B4h]
  char v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[3]; // [rsp+60h] [rbp-A0h] BYREF
  struct DiagnosticsInfo v17; // [rsp+78h] [rbp-88h] BYREF
  const char *v18; // [rsp+80h] [rbp-80h]
  const char *v19; // [rsp+88h] [rbp-78h]
  __int16 v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  int v23; // [rsp+ACh] [rbp-54h]
  char *v24; // [rsp+C0h] [rbp-40h]
  int *v25; // [rsp+C8h] [rbp-38h]
  __int64 *v26; // [rsp+D0h] [rbp-30h]
  _QWORD v27[4]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v28[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v29; // [rsp+108h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+10h]
  _QWORD v31[3]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v32[4]; // [rsp+130h] [rbp+30h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+168h] [rbp+68h]

  v8 = 0;
  v30 = 15LL;
  v29 = 0LL;
  v28[0] = 0;
  v15 = 0LL;
  v7 = 2;
  v24 = (char *)this + 264;
  v25 = &v7;
  v26 = &v15;
  std::string::string(v27, (__int64)v28);
  v17 = retaddr;
  v18 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v19 = "Load";
  v20 = 1263;
  v31[0] = v24;
  v31[1] = v25;
  v31[2] = v26;
  std::string::string(v32, (__int64)v27);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v2,
    1u);
  v9 = 0;
  v11 = 0LL;
  v12 = 1;
  v14 = 1;
  v8 = 32;
  v16[0] = &wil::details::functor_wrapper_other<_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_ &,wil::cloud_store_data<Windows::Data::LunarCalendar>>::`vftable';
  v16[1] = v31;
  v16[2] = &v9;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v21, 6201249LL, &v17);
  wil::details::RunFunctor((wil::details *)v16, (struct wil::details::IFunctor *)v21, v3);
  if ( v22 )
    *(_DWORD *)(v22 + 16) = v23;
  std::string::~string((__int64)v32);
  std::string::~string((__int64)v27);
  std::string::~string((__int64)v28);
  *((_DWORD *)this + 76) = v9;
  *((_QWORD *)this + 39) = v10;
  v4 = v11;
  v5 = 0LL;
  v11 = 0LL;
  v6 = *((_QWORD *)this + 40);
  *((_QWORD *)this + 40) = v4;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v5 = v11;
  }
  *((_WORD *)this + 164) = v12;
  *((_DWORD *)this + 83) = v13;
  *((_BYTE *)this + 336) = v14;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
