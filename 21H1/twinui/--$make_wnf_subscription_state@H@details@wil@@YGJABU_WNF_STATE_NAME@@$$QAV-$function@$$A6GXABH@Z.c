/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@KPAPAU?$wnf_subscription_state@H@01@@Z @ 0x100EF0C0
 * Callers:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@K@Z @ 0x100EF095 (--$make_wnf_subscription_nothrow@H@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EF190 (--0-$function@$$A6GXABH@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

signed __int32 __fastcall wil::details::make_wnf_subscription_state<int>(
        int a1,
        int a2,
        int a3,
        void (__thiscall ****a4)(void *, int))
{
  signed __int32 v4; // ebx
  void (__thiscall ***v6)(void *, int); // eax
  void (__thiscall ***v7)(void *, int); // edi
  WNF_CHANGE_STAMP v8; // ecx
  void *v9; // esi
  int v10; // eax
  int v12; // edx
  unsigned int v13; // [esp-10h] [ebp-44h]
  const char *v14; // [esp-Ch] [ebp-40h]
  int v15; // [esp-8h] [ebp-3Ch]
  unsigned int v16; // [esp-4h] [ebp-38h]
  const char *v17; // [esp+0h] [ebp-34h]
  int v18; // [esp+4h] [ebp-30h]
  _DWORD *v19; // [esp+4h] [ebp-30h]
  int v20; // [esp+8h] [ebp-2Ch]
  WNF_CHANGE_STAMP v21; // [esp+8h] [ebp-2Ch]
  char v22; // [esp+Ch] [ebp-28h]
  WNF_CHANGE_STAMP ChangeStamp; // [esp+20h] [ebp-14h] BYREF
  ULONG BufferSize[2]; // [esp+24h] [ebp-10h] BYREF
  PVOID SubscriptionHandle; // [esp+2Ch] [ebp-8h] BYREF
  char v26; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v4 = 0;
  ChangeStamp = 0;
  *a4 = 0;
  v6 = (void (__thiscall ***)(void *, int))operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0;
    *v6 = (void (__thiscall **)(void *, int))&wil::details::wnf_subscription_state<int>::`vftable';
    wistd::function<void __stdcall (int const &)>::function<void __stdcall (int const &)>(a2);
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v4 = -2147024882;
    v12 = 921;
    goto LABEL_19;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize[0] = 0;
    v4 = (unsigned int)&_ImageBase | NtQueryWnfStateData(
                                       &WNF_IMSN_LAUNCHERVISIBILITY,
                                       0,
                                       0,
                                       &ChangeStamp,
                                       0,
                                       BufferSize);
    if ( v4 >= 0 || v4 == -805306333 )
    {
      v8 = v21;
      v4 = 0;
      goto LABEL_5;
    }
    v12 = 928;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)v4,
      v16,
      v17,
      v18);
    goto LABEL_11;
  }
LABEL_5:
  SubscriptionHandle = 0;
  BufferSize[1] = (ULONG)(v7 + 1);
  v26 = 1;
  v9 = (void *)RtlSubscribeWnfStateChangeNotification(
                 &SubscriptionHandle,
                 WNF_IMSN_LAUNCHERVISIBILITY,
                 v8,
                 (PWNF_USER_CALLBACK)lambda_3568eeefb5420b21574806b0b7bc4f21_::_lambda_invoker_stdcall_,
                 v7,
                 0,
                 0,
                 0);
  if ( v22 )
  {
    v10 = v20;
    if ( *v19 )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v10 = v20;
    }
    *v19 = v10;
    v4 = 0;
  }
  if ( (int)v9 < 0 )
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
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
  return v4;
}
