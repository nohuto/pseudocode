/*
 * XREFs of ?SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8530
 * Callers:
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100BDBC0 (-QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z @ 0x100F9770 (-QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z.c)
 */

HRESULT __stdcall CLayoutManager::SubscribeToServices(CLayoutManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // edi
  void **v4; // [esp-4h] [ebp-Ch]

  *((_DWORD *)this + 10) = SHTaskPoolGetUniqueContext();
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 11);
  v4 = (void **)((char *)this + 44);
  QueryService = a2->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    return CNonLockingImmersiveMonitor::QueryService(
             (CNonLockingImmersiveMonitor *)a2,
             (const struct _GUID *)&SID_ImmersiveLauncher,
             &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             v4);
  if ( (char *)QueryService == (char *)CImmersiveProxyMonitor::QueryService )
    return CImmersiveProxyMonitor::QueryService(
             (RTL_SRWLOCK *)a2,
             (struct _GUID *)&SID_ImmersiveLauncher,
             &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             v4);
  return ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, void **))QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveLauncher,
           &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           v4);
}
