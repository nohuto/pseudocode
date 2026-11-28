/*
 * XREFs of ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x100EBC7D
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE121 (--0-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

signed __int32 __fastcall wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
        int a1,
        int a2,
        int a3,
        void (__thiscall ****a4)(void *, int))
{
  signed __int32 v5; // ebx
  void (__thiscall ***v6)(void *, int); // eax
  void (__thiscall ***v7)(void *, int); // edi
  WNF_CHANGE_STAMP v8; // ecx
  void *v9; // esi
  PVOID v10; // eax
  int v12; // edx
  unsigned int v13; // [esp-24h] [ebp-54h]
  const char *v14; // [esp-20h] [ebp-50h]
  int v15; // [esp-1Ch] [ebp-4Ch]
  unsigned int v16; // [esp-18h] [ebp-48h]
  const char *v17; // [esp-14h] [ebp-44h]
  int v18; // [esp-10h] [ebp-40h]
  _DWORD *v19; // [esp+10h] [ebp-20h]
  PVOID SubscriptionHandle; // [esp+14h] [ebp-1Ch] BYREF
  char v21; // [esp+18h] [ebp-18h]
  ULONG BufferSize; // [esp+1Ch] [ebp-14h] BYREF
  WNF_CHANGE_STAMP ChangeStamp[4]; // [esp+20h] [ebp-10h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v5 = 0;
  ChangeStamp[0] = 0;
  *a4 = 0;
  v6 = (void (__thiscall ***)(void *, int))operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = (void (__thiscall **)(void *, int))&wil::details::wnf_subscription_state_base::`vftable';
    v6[1] = 0;
    ChangeStamp[3] = -1;
    *v6 = (void (__thiscall **)(void *, int))&wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
    wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(a2);
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v5 = -2147024882;
    v12 = 921;
    goto LABEL_19;
  }
  v8 = ChangeStamp[0];
  if ( ChangeStamp[0] == -1 )
  {
    BufferSize = 0;
    v5 = (unsigned int)&_ImageBase | NtQueryWnfStateData(
                                       &WNF_SRC_SYSTEM_RADIO_CHANGED,
                                       0,
                                       0,
                                       ChangeStamp,
                                       0,
                                       &BufferSize);
    if ( v5 >= 0 || v5 == -805306333 )
    {
      v8 = ChangeStamp[0];
      v5 = 0;
      goto LABEL_5;
    }
    v12 = 928;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (void *)v5,
      v16,
      v17,
      v18);
    goto LABEL_11;
  }
LABEL_5:
  SubscriptionHandle = 0;
  v19 = v7 + 1;
  v21 = 1;
  v9 = (void *)RtlSubscribeWnfStateChangeNotification(
                 &SubscriptionHandle,
                 WNF_SRC_SYSTEM_RADIO_CHANGED,
                 v8,
                 lambda_eb10f4dc839337f3a515c3ac9ac57d0b_::_lambda_invoker_stdcall_,
                 v7,
                 0,
                 0,
                 0);
  if ( v21 )
  {
    v10 = SubscriptionHandle;
    BufferSize = (ULONG)SubscriptionHandle;
    if ( *v19 )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v10 = (PVOID)BufferSize;
    }
    *v19 = v10;
    v5 = 0;
  }
  if ( (int)v9 < 0 )
  {
    v5 = wil::details::in1diag3::Return_NtStatus(
           (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
           v9,
           v13,
           v14,
           v15);
  }
  else
  {
    *a4 = v7;
    v7 = 0;
  }
LABEL_11:
  if ( v7 )
    (**v7)(v7, 1);
  return v5;
}
