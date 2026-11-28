/*
 * XREFs of ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100EBD51
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E8FF0 (-OnShellReady@CSoftLandingExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(CSoftLandingExperienceManager *this)
{
  _DWORD v3[2]; // [esp+8h] [ebp-50h] BYREF
  _DWORD v4[17]; // [esp+10h] [ebp-48h] BYREF

  if ( dword_1044096C > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_1044096C);
    if ( dword_1044096C == -1 )
    {
      v4[0] = &off_10001BD4;
      v4[14] = v4;
      v4[1] = this;
      wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        &unk_104408A0,
        WNF_SHEL_SOFTLANDING_PUBLISHED,
        v3,
        -1);
      wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v3);
      atexit(CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__);
      _Init_thread_footer(&dword_1044096C);
    }
  }
  return 0;
}
