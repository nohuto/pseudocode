/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x1801A49E0
 * Callers:
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ@std@@@Z @ 0x1801A42B0 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@URadialControllerSetti.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z @ 0x18004FE94 (--0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Func_impl_no_alloc<_lambda_9ec3d86887f4be16a2220abaeed64b3b_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  _QWORD *v6; // rax
  struct wil::details::IFunctorHost *v7; // r8
  _QWORD v9[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+64h] [rbp-9Ch]
  _BYTE v13[40]; // [rsp+80h] [rbp-80h] BYREF
  char *v14; // [rsp+A8h] [rbp-58h] BYREF
  char *v15; // [rsp+C8h] [rbp-38h] BYREF
  char *v16; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v17[32]; // [rsp+110h] [rbp+10h] BYREF

  v9[3] = a2;
  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_a4579627ac315ff067230bfe273c9539_::_lambda_a4579627ac315ff067230bfe273c9539_((__int64)v13, a1 + 48);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v6 = operator new(0xA0uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *(_QWORD *)a2 = v6;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 40) = 1;
  v9[0] = &wil::details::functor_wrapper_other<_lambda_2a612656ae7d72389a5d6b12efbb124f_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  v9[1] = v13;
  v9[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, 6201249LL, v3);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v10, v7);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  std::string::~string((__int64)v17);
  std::wstring::~wstring(&v16);
  std::wstring::~wstring(&v15);
  std::wstring::~wstring(&v14);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v13);
  return a2;
}
