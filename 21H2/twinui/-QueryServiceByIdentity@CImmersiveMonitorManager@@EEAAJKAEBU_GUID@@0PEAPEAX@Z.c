/*
 * XREFs of ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1802C3D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1801E876C (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1802C4CCC (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::QueryServiceByIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        IUnknown *ppvOut)
{
  void **v5; // rsi
  HRESULT ImmersiveMonitor; // ebx
  __int64 *v10; // rdx
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v5 = (void **)&ppvOut->__vftable;
  ppvOut->__vftable = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  ppvOut = 0LL;
  if ( *((_BYTE *)this + 280) )
  {
    ImmersiveMonitor = 0;
    if ( v12 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                           (char *)this - 96,
                           1LL,
                           &v12,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           &ppvOut);
    }
    else
    {
      v10 = (__int64 *)*((_QWORD *)this + 38);
      if ( v10 )
        Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)&ppvOut, v10);
    }
  }
  else
  {
    ImmersiveMonitor = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( ImmersiveMonitor >= 0 )
    ImmersiveMonitor = IUnknown_QueryService(ppvOut, a3, a4, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ImmersiveMonitor;
}
