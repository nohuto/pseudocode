/*
 * XREFs of ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC550
 * Callers:
 *     ?SubscribeToServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z @ 0x100EC410 (-SubscribeToServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@K@Z @ 0x100ECCC1 (--$make_wnf_subscription_nothrow@K@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __thiscall CredentialResetExperienceManager::v_OnSubscribeToServices(
        CredentialResetExperienceManager *this,
        struct IServiceProvider *a2)
{
  CredentialResetExperienceManager *v2; // esi
  void (__stdcall **v3)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // eax
  void (__stdcall **v4)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // edi
  wil::details **v5; // ebx
  DWORD LastError; // esi
  _DWORD *wnf_subscription; // eax
  _DWORD *v8; // esi
  wil::details **v9; // edi
  wil::details *v10; // ebx
  struct wil::details::wnf_subscription_state_base *v12; // [esp+0h] [ebp-7Ch]
  char v13[4]; // [esp+10h] [ebp-6Ch] BYREF
  CredentialResetExperienceManager *v14; // [esp+14h] [ebp-68h]
  wil::details *v15; // [esp+18h] [ebp-64h] BYREF
  wil::details *v16; // [esp+1Ch] [ebp-60h] BYREF
  void (__stdcall *v17)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+20h] [ebp-5Ch] BYREF
  _DWORD v18[2]; // [esp+24h] [ebp-58h] BYREF
  _DWORD v19[14]; // [esp+2Ch] [ebp-50h] BYREF
  _DWORD *v20; // [esp+64h] [ebp-18h]
  int v21; // [esp+78h] [ebp-4h]

  v2 = this;
  v14 = this;
  v19[0] = &off_10001BFC;
  v20 = v19;
  v3 = (void (__stdcall **)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *))wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(&v15, &WNF_NGC_LAUNCH_PIN_RESET_SCENARIO, v18, -1);
  v4 = v3;
  v5 = (wil::details **)((char *)v2 + 168);
  if ( (void (__stdcall **)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *))((char *)v2 + 168) != v3 )
  {
    v17 = *v3;
    v16 = *v5;
    if ( v16 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v16, v12);
      SetLastError(LastError);
      v2 = v14;
    }
    *v5 = (wil::details *)v17;
    *v4 = 0;
  }
  v21 = 0;
  if ( v15 )
  {
    v17 = (void (__stdcall *)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *))v15;
    v16 = (wil::details *)wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  v21 = -1;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v18);
  v19[0] = &off_10001BAC;
  v19[1] = (char *)v2 - 8;
  v20 = v19;
  wnf_subscription = (_DWORD *)wil::make_wnf_subscription_nothrow<unsigned long>(v18, 0xFFFFFFFF);
  v8 = wnf_subscription;
  v9 = (wil::details **)((char *)v14 + 172);
  if ( (_DWORD *)((char *)v14 + 172) != wnf_subscription )
  {
    v10 = (wil::details *)*wnf_subscription;
    if ( *v9 )
    {
      v15 = *v9;
      v13[0] = 0;
      v14 = (CredentialResetExperienceManager *)GetLastError();
      v17 = wil::details::delete_wnf_subscription_state;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v15);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v13);
    }
    *v9 = v10;
    *v8 = 0;
  }
  v21 = 1;
  if ( v16 )
  {
    v15 = v16;
    v17 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v15);
  }
  v21 = -1;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v18);
  return 0;
}
