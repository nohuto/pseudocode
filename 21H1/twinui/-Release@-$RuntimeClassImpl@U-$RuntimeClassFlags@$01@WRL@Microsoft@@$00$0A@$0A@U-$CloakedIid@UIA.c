/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AD1C0
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009F035 (CreationThreadDispatcher--RunAsync__lambda_42f15488b3bcac4c38290197ef209f02___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c___::_scalar_deleting_destructor_ @ 0x100A12A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6555a9a7d91daea31c81a879c5c5630c___--_scala.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QAEJXZ @ 0x100EA598 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@BackTracker@@QAEJXZ @ 0x100EA8A8 (-RuntimeClassInitialize@BackTracker@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730 (-RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMo.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AAEJXZ @ 0x100EB809 (-_SubscribeToWNF@CEdgeUiManager@@AAEJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationThreadDispatcher@@@Z @ 0x100EB904 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCreationTh.c)
 *     CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100F35BA (CreationThreadDispatcher--RunAsync__lambda_02888501eee424fd3455586eb536162a___.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10157CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Cl_ea_10157CC0.c)
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QAE@XZ @ 0x101D83E6 (--1-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1BroadcastDVRComponent@@UAE@XZ @ 0x101D8535 (--1BroadcastDVRComponent@@UAE@XZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x102328E9 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJV-$ComPtrRef@V-.c)
 *     ??1CEdgeUiManager@@MAE@XZ @ 0x10232973 (--1CEdgeUiManager@@MAE@XZ.c)
 *     ??1EnterpriseChromeServiceProvider@@UAE@XZ @ 0x102395E8 (--1EnterpriseChromeServiceProvider@@UAE@XZ.c)
 *     ??1BackTracker@@UAE@XZ @ 0x10381162 (--1BackTracker@@UAE@XZ.c)
 *     ??1LauncherContract@@UAE@XZ @ 0x10382AB6 (--1LauncherContract@@UAE@XZ.c)
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UAE@XZ @ 0x1038432C (--1AsyncCallResult@WinRTInAppBackHandler@@UAE@XZ.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAppBackHandlerNotifications@@@Z @ 0x10384A94 (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QAEJPAUIApplicationView@@PAUIInAp.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 12))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
