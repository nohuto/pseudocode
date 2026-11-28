/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180041370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180023BB8 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800419D8 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180041A20 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180041BA4 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014CE30 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CredentialResetExperienceManager::v_OnSubscribeToServices(
        CredentialResetExperienceManager *this,
        struct IServiceProvider *a2)
{
  CredentialResetExperienceManager *v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  CredentialResetExperienceManager *v5; // rbx
  CredentialResetExperienceManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  CredentialResetExperienceManager *v8; // rbx
  wil::details *v10[2]; // [rsp+28h] [rbp-49h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v12[13]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD *v13; // [rsp+A8h] [rbp+37h]

  v10[1] = (wil::details *)-2LL;
  v12[0] = off_18045C430;
  v13 = v12;
  v3 = (CredentialResetExperienceManager *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                             v10,
                                             &WNF_NGC_LAUNCH_PIN_RESET_SCENARIO,
                                             v11,
                                             0xFFFFFFFFLL);
  v5 = v3;
  if ( (CredentialResetExperienceManager *)((char *)this + 296) != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 296,
      *(_QWORD *)v3);
    *(_QWORD *)v5 = 0LL;
  }
  if ( v10[0] )
    wil::details::delete_wnf_subscription_state(v10[0], v4);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v11);
  v12[0] = off_18045C408;
  v12[1] = (char *)this - 8;
  v13 = v12;
  wnf_subscription = (CredentialResetExperienceManager *)wil::make_wnf_subscription_nothrow<unsigned long>(
                                                           v10,
                                                           &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                                           v11,
                                                           0xFFFFFFFFLL);
  v8 = wnf_subscription;
  if ( (CredentialResetExperienceManager *)((char *)this + 304) != wnf_subscription )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (char *)this + 304,
      *(_QWORD *)wnf_subscription);
    *(_QWORD *)v8 = 0LL;
  }
  if ( v10[0] )
    wil::details::delete_wnf_subscription_state(v10[0], v7);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v11);
  return 0LL;
}
