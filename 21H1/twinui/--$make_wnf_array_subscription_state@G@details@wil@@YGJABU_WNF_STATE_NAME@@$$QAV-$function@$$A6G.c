/*
 * XREFs of ??$make_wnf_array_subscription_state@G@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXPBGI@Z@wistd@@KPAPAU?$wnf_array_subscription_state@G@01@@Z @ 0x100EBAB2
 * Callers:
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC690 (-v_OnSubscribeToServices@OOBEExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXPBGI@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EC773 (--0-$function@$$A6GXPBGI@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

signed __int32 __fastcall wil::details::make_wnf_array_subscription_state<unsigned short>(
        int a1,
        int a2,
        int a3,
        void (__thiscall ****a4)(void *, int))
{
  void (__thiscall ***v5)(void *, int); // eax
  void (__thiscall ***v6)(void *, int); // edi
  WNF_CHANGE_STAMP v7; // ecx
  signed __int32 v8; // ebx
  PVOID v9; // eax
  int v11; // edx
  unsigned int v12; // [esp-3Ch] [ebp-5Ch]
  const char *v13; // [esp-38h] [ebp-58h]
  int v14; // [esp-34h] [ebp-54h]
  _DWORD *v15; // [esp+Ch] [ebp-14h]
  PVOID SubscriptionHandle; // [esp+10h] [ebp-10h] BYREF
  char v17; // [esp+14h] [ebp-Ch]
  ULONG BufferSize; // [esp+18h] [ebp-8h] BYREF
  ULONG ChangeStamp; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ChangeStamp = -1;
  *a4 = 0;
  v5 = (void (__thiscall ***)(void *, int))operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0;
    *v5 = (void (__thiscall **)(void *, int))&wil::details::wnf_subscription_state<int>::`vftable';
    wistd::function<void __stdcall (unsigned short const *,unsigned int)>::function<void __stdcall (unsigned short const *,unsigned int)>(a2);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v7 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v8 = (unsigned int)&_ImageBase | NtQueryWnfStateData(
                                         &WNF_NGC_LAUNCH_NTH_USER_SCENARIO,
                                         0,
                                         0,
                                         &ChangeStamp,
                                         0,
                                         &BufferSize);
      if ( v8 < 0 && v8 != -805306333 )
      {
        v11 = 996;
        goto LABEL_21;
      }
      v7 = ChangeStamp;
    }
    SubscriptionHandle = 0;
    v15 = v6 + 1;
    v17 = 1;
    v8 = (unsigned int)&_ImageBase | RtlSubscribeWnfStateChangeNotification(
                                       &SubscriptionHandle,
                                       WNF_NGC_LAUNCH_NTH_USER_SCENARIO,
                                       v7,
                                       lambda_145053e798d1df391b855b7a9baa0d98_::_lambda_invoker_stdcall_,
                                       v6,
                                       0,
                                       0,
                                       0);
    if ( v17 )
    {
      v9 = SubscriptionHandle;
      BufferSize = (ULONG)SubscriptionHandle;
      if ( *v15 )
      {
        wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
        v9 = (PVOID)BufferSize;
      }
      *v15 = v9;
    }
    if ( v8 >= 0 )
    {
      v8 = 0;
      *a4 = v6;
      v6 = 0;
      goto LABEL_13;
    }
    v11 = 1005;
  }
  else
  {
    v8 = -2147024882;
    v11 = 989;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    v11,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (void *)v8,
    v12,
    v13,
    v14);
LABEL_13:
  if ( v6 )
    (**v6)(v6, 1);
  return v8;
}
