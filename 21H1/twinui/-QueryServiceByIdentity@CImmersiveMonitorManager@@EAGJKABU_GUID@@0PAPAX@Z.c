/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EAGJKABU_GUID@@0PAPAX@Z @ 0x102D7F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@ABV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x102D6925 (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@ABV-$ComPtr@UIIm.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z @ 0x102D8A23 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CFileExtensionVector ***this,
        unsigned int a2,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  void **v5; // ebx
  HRESULT ImmersiveMonitor; // esi
  IUnknown *punk; // [esp+Ch] [ebp-4h] BYREF

  v5 = ppvOut;
  ImmersiveMonitor = 0;
  *ppvOut = 0;
  AcquireSRWLockExclusive(&SRWLock);
  punk = 0;
  if ( *((_BYTE *)this + 160) )
  {
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           this - 12,
                           1,
                           &a2,
                           &_GUID_00000000_0000_0000_c000_000000000046,
                           &punk);
    }
    else if ( this[45] )
    {
      Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((CFileExtensionVector **)&punk, this[45]);
    }
  }
  else
  {
    ImmersiveMonitor = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( ImmersiveMonitor >= 0 )
    ImmersiveMonitor = IUnknown_QueryService(punk, guidService, riid, v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  return ImmersiveMonitor;
}
