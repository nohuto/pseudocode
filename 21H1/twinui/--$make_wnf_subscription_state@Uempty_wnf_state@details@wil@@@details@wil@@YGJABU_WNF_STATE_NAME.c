/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@KPAPAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x100ECE1F
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x101447B9 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$unique_stora.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x100ECF0B (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV-$function@$$A6.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        const WNF_STATE_NAME *a1,
        int a2,
        WNF_CHANGE_STAMP ChangeStamp,
        void (__thiscall ****a4)(void *, int))
{
  void (__thiscall ***v6)(void *, int); // ebx
  WNF_CHANGE_STAMP v7; // ecx
  void *v8; // esi
  int v9; // eax
  signed __int32 v10; // edi
  int v12; // edx
  unsigned int v13; // [esp-10h] [ebp-44h]
  WNF_STATE_NAME v14; // [esp-Ch] [ebp-40h]
  const char *v15; // [esp-Ch] [ebp-40h]
  int v16; // [esp-8h] [ebp-3Ch]
  unsigned int v17; // [esp-4h] [ebp-38h]
  const char *v18; // [esp+0h] [ebp-34h]
  int v19; // [esp+4h] [ebp-30h]
  _DWORD *v20; // [esp+4h] [ebp-30h]
  int v21; // [esp+8h] [ebp-2Ch]
  char v22; // [esp+Ch] [ebp-28h]
  ULONG BufferSize[2]; // [esp+24h] [ebp-10h] BYREF
  PVOID SubscriptionHandle; // [esp+2Ch] [ebp-8h] BYREF
  char v25; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  *a4 = 0;
  if ( operator new(0x50u, (const struct std::nothrow_t *)std::nothrow) )
    v6 = (void (__thiscall ***)(void *, int))wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(a2);
  else
    v6 = 0;
  if ( !v6 )
  {
    v10 = -2147024882;
    v12 = 921;
    goto LABEL_20;
  }
  v7 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize[0] = 0;
    v10 = (unsigned int)&_ImageBase | NtQueryWnfStateData(a1, 0, 0, &ChangeStamp, 0, BufferSize);
    if ( v10 >= 0 || v10 == -805306333 )
    {
      v7 = ChangeStamp;
      goto LABEL_5;
    }
    v12 = 928;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)v10,
      v17,
      v18,
      v19);
    goto LABEL_11;
  }
LABEL_5:
  SubscriptionHandle = 0;
  v14.Data[1] = a1->Data[1];
  BufferSize[1] = (ULONG)(v6 + 1);
  v14.Data[0] = a1->Data[0];
  v25 = 1;
  v8 = (void *)RtlSubscribeWnfStateChangeNotification(
                 &SubscriptionHandle,
                 v14,
                 v7,
                 lambda_82b3372025ecc8f37cfe0175182105d0_::_lambda_invoker_stdcall_,
                 v6,
                 0,
                 0,
                 0);
  if ( v22 )
  {
    v9 = v21;
    if ( *v20 )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v9 = v21;
    }
    *v20 = v9;
  }
  if ( (int)v8 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            v8,
            v13,
            v15,
            v16);
  }
  else
  {
    v10 = 0;
    *a4 = v6;
    v6 = 0;
  }
LABEL_11:
  if ( v6 )
    (**v6)(v6, 1);
  return v10;
}
