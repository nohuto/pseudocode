/*
 * XREFs of ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1011D275
 * Callers:
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1011D243 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YG-AV-$.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x1011D382 (--0-$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __userpurge wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>@<eax>(
        int a1@<edx>,
        int a2@<ebp>,
        int a3,
        int **a4)
{
  int *v5; // eax
  int *v6; // edi
  WNF_CHANGE_STAMP v7; // ecx
  signed __int32 v8; // esi
  void *v9; // esi
  int *v10; // eax
  int result; // eax
  int v12; // edx
  unsigned int v13; // [esp-5Ch] [ebp-68h]
  const char *v14; // [esp-58h] [ebp-64h]
  int v15; // [esp-54h] [ebp-60h]
  unsigned int v16; // [esp-38h] [ebp-44h]
  const char *v17; // [esp-34h] [ebp-40h]
  int v18; // [esp-30h] [ebp-3Ch]
  int v19; // [esp-14h] [ebp-20h] BYREF
  char v20; // [esp-10h] [ebp-1Ch]
  int *v21; // [esp-Ch] [ebp-18h] BYREF
  ULONG v22; // [esp-8h] [ebp-14h] BYREF
  int v23; // [esp-4h] [ebp-10h]
  int v24; // [esp+0h] [ebp-Ch]
  int v25; // [esp+4h] [ebp-8h]
  int retaddr; // [esp+Ch] [ebp+0h]

  v24 = a2;
  v25 = retaddr;
  v22 = -1;
  *a4 = 0;
  v5 = (int *)operator new(0x50u, (const struct std::nothrow_t *)std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0;
    *v5 = (int)&wil::details::wnf_subscription_state<int>::`vftable';
    wistd::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>(a1);
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    v8 = -2147024882;
    v12 = 921;
    v23 = -2147024882;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (void *)v8,
      v16,
      v17,
      v18);
    result = v23;
    goto LABEL_14;
  }
  v7 = v22;
  if ( v22 == -1 )
  {
    v21 = 0;
    v8 = (unsigned int)&_ImageBase | NtQueryWnfStateData(
                                       &WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED,
                                       0,
                                       0,
                                       &v22,
                                       0,
                                       (PULONG)&v21);
    v23 = v8;
    if ( v8 < 0 && v8 != -805306333 )
    {
      v12 = 928;
      goto LABEL_21;
    }
    v7 = v22;
  }
  v20 = 1;
  v19 = 0;
  v9 = (void *)RtlSubscribeWnfStateChangeNotification(
                 (PVOID *)&v19,
                 WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED,
                 v7,
                 lambda_55bc98fb6cae96f634af68372abf4140_::_lambda_invoker_stdcall_,
                 v6,
                 0,
                 0,
                 0);
  if ( v20 )
  {
    v23 = v19;
    v10 = v6 + 1;
    v21 = v6 + 1;
    if ( v6[1] )
    {
      wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
      v10 = v21;
    }
    *v10 = v23;
  }
  if ( (int)v9 < 0 )
  {
    result = wil::details::in1diag3::Return_NtStatus(
               (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
               v9,
               v13,
               v14,
               v15);
  }
  else
  {
    *a4 = v6;
    result = 0;
    v6 = 0;
  }
  v23 = result;
LABEL_14:
  if ( v6 )
  {
    (*(void (__thiscall **)(int *, int))*v6)(v6, 1);
    return v23;
  }
  return result;
}
