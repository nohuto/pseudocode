/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800DCAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800DADE8 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+4Ch] [rbp-B4h]
  _BYTE v12[40]; // [rsp+60h] [rbp-A0h] BYREF
  char *v13; // [rsp+88h] [rbp-78h] BYREF
  char *v14; // [rsp+A8h] [rbp-58h] BYREF
  char *v15; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v16; // [rsp+F8h] [rbp-8h]
  _BYTE v17[32]; // [rsp+120h] [rbp+20h] BYREF

  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_((__int64)v12, a1 + 48);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  *a2 = 0LL;
  v8[0] = &wil::details::functor_wrapper_other<_lambda_a46e73cccae2bada27221a08c6dd354b_ &,wil::cloud_store_save_result>::`vftable';
  v8[1] = v12;
  v8[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249LL, v3);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  std::string::~string((__int64)v17);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  std::wstring::~wstring(&v15);
  std::wstring::~wstring(&v14);
  std::wstring::~wstring(&v13);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v12);
  return a2;
}
