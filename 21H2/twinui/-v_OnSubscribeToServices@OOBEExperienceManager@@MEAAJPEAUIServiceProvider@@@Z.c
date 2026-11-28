/*
 * XREFs of ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x1800933A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180025554 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180041D78 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x180093464 (--$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014ECD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnSubscribeToServices(
        OOBEExperienceManager *this,
        struct IServiceProvider *a2,
        __int64 a3)
{
  int wnf_array_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  wil::details *v6; // rcx
  wil::details **v7; // rbx
  _QWORD v9[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v11[15]; // [rsp+38h] [rbp-90h] BYREF

  v11[0] = off_18045BAC8;
  v11[13] = v11;
  wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned short>(this, v10, a3, v9);
  v6 = 0LL;
  if ( wnf_array_subscription >= 0 )
    v6 = (wil::details *)v9[0];
  v7 = (wil::details **)((char *)this + 320);
  if ( v7 != v9 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v7,
      v6);
    v6 = 0LL;
  }
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, v5);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)v10);
  return 0LL;
}
