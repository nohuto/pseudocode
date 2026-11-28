/*
 * XREFs of ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@KPAPAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x100EBB9F
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE200 (--0-$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

signed __int32 __fastcall wil::details::make_wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        int a1,
        int a2,
        int a3,
        void (__thiscall ****a4)(void *, int))
{
  void (__thiscall ****v5)(void *, int); // esi
  void (__thiscall ***v6)(void *, int); // eax
  void (__thiscall ***v7)(void *, int); // ebx
  WNF_CHANGE_STAMP v8; // ecx
  signed __int32 v9; // edi
  PVOID v10; // eax
  int v12; // edx
  unsigned int v13; // [esp-24h] [ebp-54h]
  const char *v14; // [esp-20h] [ebp-50h]
  int v15; // [esp-1Ch] [ebp-4Ch]
  _DWORD *v16; // [esp+10h] [ebp-20h]
  PVOID SubscriptionHandle; // [esp+14h] [ebp-1Ch] BYREF
  int v18; // [esp+18h] [ebp-18h]
  ULONG BufferSize; // [esp+1Ch] [ebp-14h] BYREF
  WNF_CHANGE_STAMP ChangeStamp[4]; // [esp+20h] [ebp-10h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v5 = a4;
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
    wistd::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>(a2);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    v8 = ChangeStamp[0];
    if ( ChangeStamp[0] == -1 )
    {
      BufferSize = 0;
      v9 = (unsigned int)&_ImageBase | NtQueryWnfStateData(&WNF_KSV_STREAMSTATE, 0, 0, ChangeStamp, 0, &BufferSize);
      if ( v9 < 0 && v9 != -805306333 )
      {
        v12 = 996;
        goto LABEL_21;
      }
      v8 = ChangeStamp[0];
    }
    LOBYTE(v18) = 1;
    v16 = v7 + 1;
    SubscriptionHandle = 0;
    v9 = (unsigned int)&_ImageBase | RtlSubscribeWnfStateChangeNotification(
                                       &SubscriptionHandle,
                                       WNF_KSV_STREAMSTATE,
                                       v8,
                                       lambda_52c6bb130d1f28db87bd9b50690d14b5_::_lambda_invoker_stdcall_,
                                       v7,
                                       0,
                                       0,
                                       0);
    if ( (_BYTE)v18 )
    {
      v10 = SubscriptionHandle;
      BufferSize = (ULONG)SubscriptionHandle;
      if ( *v16 )
      {
        wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
        v10 = (PVOID)BufferSize;
      }
      *v16 = v10;
      v5 = a4;
    }
    if ( v9 >= 0 )
    {
      *v5 = v7;
      v9 = 0;
      v7 = 0;
      goto LABEL_11;
    }
    v12 = 1005;
  }
  else
  {
    v9 = -2147024882;
    v12 = 989;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    v12,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
    (void *)v9,
    v13,
    v14,
    v15);
LABEL_11:
  if ( v7 )
    (**v7)(v7, 1);
  return v9;
}
