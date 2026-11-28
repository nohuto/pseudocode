/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1801A47F0
 * Callers:
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801A434C (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@URadialCo_ea_1801A434C.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z @ 0x18004FE94 (--0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180194CDC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Func_impl_no_alloc<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[4]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  _BYTE v12[40]; // [rsp+70h] [rbp-90h] BYREF
  char *v13; // [rsp+98h] [rbp-68h] BYREF
  char *v14; // [rsp+B8h] [rbp-48h] BYREF
  char *v15; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v16[32]; // [rsp+100h] [rbp+0h] BYREF

  v8[3] = a2;
  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_a4579627ac315ff067230bfe273c9539_::_lambda_a4579627ac315ff067230bfe273c9539_((__int64)v12, a1 + 48);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a2);
  v8[0] = &wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  v8[1] = v12;
  v8[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249LL, v3);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  std::string::~string((__int64)v16);
  std::wstring::~wstring(&v15);
  std::wstring::~wstring(&v14);
  std::wstring::~wstring(&v13);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v12);
  return a2;
}
