/*
 * XREFs of ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x101B45B2
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SP.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x101B482E (--0-$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

signed __int32 __fastcall wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        int a1,
        int a2,
        int a3,
        void (__thiscall ****a4)(void *, int))
{
  signed __int32 v4; // ebx
  void (__thiscall ***v6)(void *, int); // eax
  void (__thiscall ***v7)(void *, int); // edi
  int v8; // edx
  WNF_CHANGE_STAMP v9; // ecx
  void *v10; // esi
  PVOID v11; // eax
  unsigned int v13; // [esp-3Ch] [ebp-5Ch]
  const char *v14; // [esp-38h] [ebp-58h]
  int v15; // [esp-34h] [ebp-54h]
  unsigned int v16; // [esp+0h] [ebp-20h]
  const char *v17; // [esp+4h] [ebp-1Ch]
  int v18; // [esp+8h] [ebp-18h]
  _DWORD *v19; // [esp+Ch] [ebp-14h]
  PVOID SubscriptionHandle; // [esp+10h] [ebp-10h] BYREF
  char v21; // [esp+14h] [ebp-Ch]
  ULONG BufferSize; // [esp+18h] [ebp-8h] BYREF
  ULONG ChangeStamp; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ChangeStamp = -1;
  v4 = 0;
  *a4 = 0;
  v6 = (void (__thiscall ***)(void *, int))operator new(0x50u);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0;
    *v6 = (void (__thiscall **)(void *, int))&wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::`vftable';
    wistd::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::function<void __stdcall (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>(a2);
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    v4 = -2147024882;
    v8 = 921;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)v4,
      v16,
      v17,
      v18);
    goto LABEL_19;
  }
  v9 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v4 = (unsigned int)&_ImageBase | NtQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0, 0, &ChangeStamp, 0, &BufferSize);
    if ( v4 < 0 && v4 != -805306333 )
    {
      v8 = 928;
      goto LABEL_10;
    }
    v9 = ChangeStamp;
    v4 = 0;
  }
  SubscriptionHandle = 0;
  v19 = v7 + 1;
  v21 = 1;
  v10 = (void *)RtlSubscribeWnfStateChangeNotification(
                  &SubscriptionHandle,
                  WNF_PO_SCENARIO_CHANGE,
                  v9,
                  (PWNF_USER_CALLBACK)lambda_6122d9faa959124f80e71c6558a87cc8_::_lambda_invoker_stdcall_,
                  v7,
                  0,
                  0,
                  0);
  if ( v21 )
  {
    v11 = SubscriptionHandle;
    BufferSize = (ULONG)SubscriptionHandle;
    if ( *v19 )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v11 = (PVOID)BufferSize;
    }
    *v19 = v11;
    v4 = 0;
  }
  if ( (int)v10 >= 0 )
  {
    *a4 = v7;
    v7 = 0;
  }
  else
  {
    v4 = wil::details::in1diag3::Return_NtStatus(
           (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           v10,
           v13,
           v14,
           v15);
  }
LABEL_19:
  if ( v7 )
    (**v7)(v7, 1);
  return v4;
}
