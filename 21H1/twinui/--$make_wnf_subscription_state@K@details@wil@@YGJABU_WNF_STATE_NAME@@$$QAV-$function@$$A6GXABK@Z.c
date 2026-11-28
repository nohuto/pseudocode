/*
 * XREFs of ??$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@KPAPAU?$wnf_subscription_state@K@01@@Z @ 0x100ECCF2
 * Callers:
 *     ??$make_wnf_subscription_nothrow@K@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@K@Z @ 0x100ECCC1 (--$make_wnf_subscription_nothrow@K@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z @ 0x100ED023 (--0-$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __fastcall wil::details::make_wnf_subscription_state<unsigned long>(
        const WNF_STATE_NAME *a1,
        int a2,
        WNF_CHANGE_STAMP ChangeStamp,
        void (__thiscall ****a4)(void *, int))
{
  void (__thiscall ***v6)(void *, int); // eax
  void (__thiscall ***v7)(void *, int); // edi
  WNF_CHANGE_STAMP v8; // ecx
  void *v9; // esi
  PVOID v10; // eax
  signed __int32 v11; // ebx
  int v13; // edx
  unsigned int v14; // [esp-70h] [ebp-A0h]
  const char *v15; // [esp-6Ch] [ebp-9Ch]
  int v16; // [esp-68h] [ebp-98h]
  unsigned int v17; // [esp-64h] [ebp-94h]
  const char *v18; // [esp-60h] [ebp-90h]
  int v19; // [esp-5Ch] [ebp-8Ch]
  WNF_STATE_NAME v20; // [esp-20h] [ebp-50h]
  _DWORD *v21; // [esp+14h] [ebp-1Ch]
  PVOID SubscriptionHandle; // [esp+18h] [ebp-18h] BYREF
  char v23; // [esp+1Ch] [ebp-14h]
  ULONG BufferSize[4]; // [esp+20h] [ebp-10h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  *a4 = 0;
  v6 = (void (__thiscall ***)(void *, int))operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = (void (__thiscall **)(void *, int))&wil::details::wnf_subscription_state_base::`vftable';
    v6[1] = 0;
    BufferSize[3] = -1;
    *v6 = (void (__thiscall **)(void *, int))&wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
    wistd::function<void __stdcall (unsigned long const &)>::function<void __stdcall (unsigned long const &)>(a2);
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v11 = -2147024882;
    v13 = 921;
    goto LABEL_20;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize[0] = 0;
    v11 = (unsigned int)&_ImageBase | NtQueryWnfStateData(a1, 0, 0, &ChangeStamp, 0, BufferSize);
    if ( v11 >= 0 || v11 == -805306333 )
    {
      v8 = ChangeStamp;
      goto LABEL_5;
    }
    v13 = 928;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)v11,
      v17,
      v18,
      v19);
    goto LABEL_11;
  }
LABEL_5:
  SubscriptionHandle = 0;
  v20 = *a1;
  v21 = v7 + 1;
  v23 = 1;
  v9 = (void *)RtlSubscribeWnfStateChangeNotification(
                 &SubscriptionHandle,
                 v20,
                 v8,
                 (PWNF_USER_CALLBACK)lambda_c4ee262c44d214e2c02c87cf0c4dc391_::_lambda_invoker_stdcall_,
                 v7,
                 0,
                 0,
                 0);
  if ( v23 )
  {
    v10 = SubscriptionHandle;
    BufferSize[0] = (ULONG)SubscriptionHandle;
    if ( *v21 )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v10 = (PVOID)BufferSize[0];
    }
    *v21 = v10;
  }
  if ( (int)v9 < 0 )
  {
    v11 = wil::details::in1diag3::Return_NtStatus(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            v9,
            v14,
            v15,
            v16);
  }
  else
  {
    v11 = 0;
    *a4 = v7;
    v7 = 0;
  }
LABEL_11:
  if ( v7 )
    (**v7)(v7, 1);
  return v11;
}
