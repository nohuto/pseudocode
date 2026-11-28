/*
 * XREFs of ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x100EC970
 * Callers:
 *     <none>
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x10123020 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     wistd::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_a64cbe180776377e399f21a43c9020e0__void_ @ 0x10134B7E (wistd--function_void___stdcall(void)_--function_void___stdcall(void)___lambda_a64cbe180776377e39.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __stdcall EnterpriseChromeServiceProvider::PerformDelayedInitialization(EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider *v1; // edi
  EnterpriseChromeServiceProvider *v2; // esi
  int v3; // ecx
  EnterpriseChromeServiceProvider *v4; // eax
  wil::details **v5; // ebx
  DWORD LastError; // edi
  int v7; // esi
  int v9; // ecx
  EnterpriseChromeServiceProvider **v10; // eax
  EnterpriseChromeServiceProvider **v11; // ebx
  EnterpriseChromeServiceProvider **v12; // edi
  void *v13; // eax
  struct wil::details::wnf_subscription_state_base *v14; // [esp+0h] [ebp-D0h]
  const char *v15; // [esp+4h] [ebp-CCh]
  int v16; // [esp+8h] [ebp-C8h]
  wil::details *v17; // [esp+10h] [ebp-C0h] BYREF
  EnterpriseChromeServiceProvider *v18; // [esp+14h] [ebp-BCh] BYREF
  void (__stdcall *v19)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+18h] [ebp-B8h] BYREF
  wil::details *v20; // [esp+1Ch] [ebp-B4h] BYREF
  wil::details *v21; // [esp+20h] [ebp-B0h] BYREF
  int v22; // [esp+24h] [ebp-ACh] BYREF
  int v23; // [esp+28h] [ebp-A8h] BYREF
  void (__stdcall *v24)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+2Ch] [ebp-A4h] BYREF
  char v25[4]; // [esp+30h] [ebp-A0h] BYREF
  DWORD v26; // [esp+34h] [ebp-9Ch]
  int v27[18]; // [esp+38h] [ebp-98h] BYREF
  int v28[19]; // [esp+80h] [ebp-50h] BYREF
  int retaddr; // [esp+D4h] [ebp+4h]

  v1 = this;
  v19 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *))this;
  v2 = (EnterpriseChromeServiceProvider *)((char *)this - 12);
  wistd::function_void___stdcall_void__::function_void___stdcall_void____lambda_a64cbe180776377e399f21a43c9020e0__void_((char *)this - 12);
  v4 = (EnterpriseChromeServiceProvider *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                            &v21,
                                            WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
                                            v3,
                                            0);
  v5 = (wil::details **)((char *)this + 100);
  v18 = v4;
  if ( (EnterpriseChromeServiceProvider *)((char *)this + 100) != v4 )
  {
    v20 = *(wil::details **)v4;
    v17 = *v5;
    if ( v17 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v17, v14);
      SetLastError(LastError);
      v4 = v18;
      v1 = (EnterpriseChromeServiceProvider *)v19;
    }
    *v5 = v20;
    *(_DWORD *)v4 = 0;
  }
  if ( v21 )
  {
    v20 = v21;
    v19 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v27);
  if ( !*v5 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      106,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (void *)0x8007000E,
      (unsigned int)v14,
      v15,
      v16);
    return v7;
  }
  wistd::function_void___stdcall_void__::function_void___stdcall_void____lambda_a64cbe180776377e399f21a43c9020e0__void_(v2);
  v10 = (EnterpriseChromeServiceProvider **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                              &v22,
                                              WNF_ENTR_EDPSHOWICONS_CACHED_POLICY_VALUE_CHANGED,
                                              v9,
                                              0);
  v11 = v10;
  v12 = (EnterpriseChromeServiceProvider **)((char *)v1 + 104);
  if ( v12 != v10 )
  {
    v21 = *v10;
    if ( *v12 )
    {
      v18 = *v12;
      v25[0] = 0;
      v26 = GetLastError();
      v17 = (wil::details *)wil::details::delete_wnf_subscription_state;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v25);
    }
    *v12 = v21;
    *v11 = 0;
  }
  if ( v22 )
  {
    v23 = v22;
    v24 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v23);
  }
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v28);
  if ( !*v12 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      110,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (void *)0x8007000E,
      (unsigned int)v14,
      v15,
      v16);
    return v7;
  }
  v13 = (void *)EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(v2);
  v7 = (int)v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      113,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v13,
      (unsigned int)v14,
      v15,
      v16);
    return v7;
  }
  return 0;
}
