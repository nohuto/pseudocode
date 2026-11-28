/*
 * XREFs of ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730
 * Callers:
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YGJPAPAVLauncherContract@@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Z @ 0x100EB67E (--$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveM.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 *     ??1?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@XZ @ 0x100EC733 (--1-$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@H@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@K@Z @ 0x100EF095 (--$make_wnf_subscription_nothrow@H@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __thiscall LauncherContract::RuntimeClassInitialize(
        LauncherContract *this,
        struct IShellTargetingContractManager *a2,
        struct IImmersiveMonitorManager *a3)
{
  _DWORD *v4; // esi
  int v5; // eax
  void *v6; // eax
  int v7; // esi
  int v9; // ecx
  LauncherContract *wnf_subscription; // eax
  LauncherContract *v11; // edi
  wil::details **v12; // esi
  wil::details *v13; // ebx
  struct wil::details::wnf_subscription_state_base *v14; // [esp+0h] [ebp-6Ch]
  const char *v15; // [esp+4h] [ebp-68h]
  int v16; // [esp+8h] [ebp-64h]
  _BYTE v17[8]; // [esp+14h] [ebp-58h] BYREF
  _DWORD v18[19]; // [esp+1Ch] [ebp-50h] BYREF
  int v19; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v4 = (_DWORD *)((char *)this + 36);
  v5 = *((_DWORD *)this + 9);
  if ( v5 )
  {
    *v4 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v5);
  }
  v6 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v4);
  v7 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      43,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      v6,
      (unsigned int)v14,
      v15,
      v16);
    return v7;
  }
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 11, (int)a2);
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 12, (int)a3);
  v18[0] = &off_10001CE8;
  v18[14] = v18;
  v18[1] = this;
  wnf_subscription = (LauncherContract *)wil::make_wnf_subscription_nothrow<int>(v17, v9);
  v11 = wnf_subscription;
  v12 = (wil::details **)((char *)this + 32);
  if ( (LauncherContract *)((char *)this + 32) != wnf_subscription )
  {
    v13 = *(wil::details **)wnf_subscription;
    if ( *v12 )
      wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(*v12);
    *v12 = v13;
    *(_DWORD *)v11 = 0;
  }
  v19 = 0;
  if ( a3 )
    wil::details::delete_wnf_subscription_state(a3, v14);
  v19 = -1;
  wistd::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>(v17);
  if ( !*v12 )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      59,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (void *)0x8007000E,
      (unsigned int)v14,
      v15,
      v16);
    return v7;
  }
  return 0;
}
