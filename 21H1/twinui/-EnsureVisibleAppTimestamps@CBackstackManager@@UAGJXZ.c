/*
 * XREFs of ?EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ @ 0x101D5180
 * Callers:
 *     ?ResumeUpdates@CBackstackManager@@UAGJXZ @ 0x101D5680 (-ResumeUpdates@CBackstackManager@@UAGJXZ.c)
 *     ?SuspendUpdates@CBackstackManager@@UAGJXZ @ 0x101D5790 (-SuspendUpdates@CBackstackManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101D5AE2 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 */

int __stdcall CBackstackManager::EnsureVisibleAppTimestamps(IUnknown **this)
{
  unsigned int v1; // ebx
  void *v2; // edi
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  struct IImmersiveMonitor *v5; // [esp+18h] [ebp-8h] BYREF
  unsigned int v6; // [esp+1Ch] [ebp-4h] BYREF

  v1 = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         *(this - 9),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 16))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 16),
         ppvOut,
         &v6) >= 0 )
  {
    v5 = 0;
    if ( v6 )
    {
      do
      {
        v2 = ppvOut;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v5);
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IImmersiveMonitor **))(*(_DWORD *)v2 + 20))(
               *(_DWORD *)(*(_DWORD *)v2 + 20),
               v2,
               v1,
               &v5) >= 0 )
          CBackstackManager::_EnsureVisibleAppTimestampsForMonitor((CBackstackManager *)(this - 11), v5);
        ++v1;
      }
      while ( v1 < v6 );
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v5);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return 0;
}
