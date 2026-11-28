/*
 * XREFs of ??1?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@QAE@XZ @ 0x101E51BC
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?Execute@PackagedApplicationExecuteCommand@@UAGJXZ @ 0x101E5490 (-Execute@PackagedApplicationExecuteCommand@@UAGJXZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EAGJXZ @ 0x102D8130 (-ShutdownServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D83B0 (-ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IObjectWithSite>::~ComPtr<IObjectWithSite>(int *this)
{
  return Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(this);
}
