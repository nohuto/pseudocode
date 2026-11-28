/*
 * XREFs of ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18008D5D8
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180014118 (CreationThreadDispatcher--RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___::_scalar_deleting_destructor_ @ 0x180017DB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_453ce49c1e366095238a7912806bcf7a___--_scala.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x18001EED4 (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180023180 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180023A60 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18002557C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180071E34 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180071F90 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x18008E32C (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x1801799E8 (--1-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x180179BDC (--1BroadcastDVRComponent@@UEAA@XZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x1801F1274 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801F1300 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x1801F7D34 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x1803965D8 (--1BackTracker@@UEAA@XZ.c)
 *     ??_GLauncherContract@@UEAAPEAXI@Z @ 0x180398460 (--_GLauncherContract@@UEAAPEAXI@Z.c)
 *     ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18039A3B0 (--_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18039ABF4 (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D600 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
