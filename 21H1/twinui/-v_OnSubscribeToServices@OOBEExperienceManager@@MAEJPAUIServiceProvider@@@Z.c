/*
 * XREFs of ?v_OnSubscribeToServices@OOBEExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC690
 * Callers:
 *     ?SubscribeToServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z @ 0x100EC410 (-SubscribeToServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXPBGI@Z@wistd@@KPAPAU?$wnf_array_subscription_state@G@01@@Z @ 0x100EBAB2 (--$make_wnf_array_subscription_state@G@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6G.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __thiscall OOBEExperienceManager::v_OnSubscribeToServices(OOBEExperienceManager *this, struct IServiceProvider *a2)
{
  wil::details *v3; // esi
  wil::details **v4; // ebx
  DWORD LastError; // edi
  struct wil::details::wnf_subscription_state_base *v7; // [esp+0h] [ebp-70h]
  void (__stdcall *v8)(wil::details *__hidden, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-60h] BYREF
  wil::details *v9; // [esp+14h] [ebp-5Ch] BYREF
  _BYTE v10[8]; // [esp+18h] [ebp-58h] BYREF
  int (__stdcall **v11)(char); // [esp+20h] [ebp-50h] BYREF
  int (__stdcall ***v12)(char); // [esp+58h] [ebp-18h]
  int v13; // [esp+6Ch] [ebp-4h]

  v11 = &off_10001B68;
  v12 = &v11;
  if ( wil::details::make_wnf_array_subscription_state<unsigned short>(
         (int)this,
         (int)v10,
         (int)this,
         (void (__thiscall ****)(void *, int))&v9) < 0 )
    v3 = 0;
  else
    v3 = v9;
  v4 = (wil::details **)((char *)this + 180);
  if ( v4 != (wil::details **)&v8 )
  {
    v9 = *v4;
    if ( v9 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v9, v7);
      SetLastError(LastError);
    }
    *v4 = v3;
    v3 = 0;
  }
  if ( v3 )
  {
    v9 = v3;
    v8 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  v13 = 0;
  if ( v12 )
    ((void (__thiscall *)(int (__stdcall ***)(char)))(*v12)[3])(v12);
  return 0;
}
