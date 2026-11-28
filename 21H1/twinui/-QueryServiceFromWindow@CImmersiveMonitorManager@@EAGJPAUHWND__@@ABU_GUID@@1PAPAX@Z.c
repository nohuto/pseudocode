/*
 * XREFs of ?QueryServiceFromWindow@CImmersiveMonitorManager@@EAGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x100A4A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int __userpurge CImmersiveMonitorManager::QueryServiceFromWindow@<eax>(
        Microsoft::WRL::Details *a1@<esi>,
        CImmersiveMonitorManager *this,
        HWND hwnd,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  HMONITOR v6; // ebx
  IUnknown *v7; // eax
  bool v8; // zf
  HRESULT Service; // ebx
  IUnknown *v10; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  struct _DPA *v13; // [esp-10h] [ebp-28h]
  volatile int *v15; // [esp+0h] [ebp-18h]
  _DWORD pData[3]; // [esp+8h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-4h] BYREF

  *ppvOut = 0;
  v6 = MonitorFromWindow(hwnd, 0);
  if ( !v6 )
    return -2147023728;
  v7 = *(IUnknown **)(*(_DWORD *)this + 36);
  punk = v7;
  if ( v7 != (IUnknown *)CImmersiveMonitorManager::QueryService )
    return ((int (__thiscall *)(IUnknown *, CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))punk)(
             v7,
             this,
             v6,
             guidService,
             riid,
             ppvOut);
  *ppvOut = 0;
  AcquireSRWLockExclusive(&SRWLock);
  v8 = *((_BYTE *)this + 160) == 0;
  punk = 0;
  if ( v8 )
  {
    Service = -2147019873;
  }
  else
  {
    pData[0] = 0;
    v13 = (struct _DPA *)*((_DWORD *)this + 20);
    pData[1] = 0;
    pData[2] = v6;
    g_pfn_DPA_EnumCallback(v13, CImmersiveMonitorManager::s_FindMonitorCallback, pData);
    if ( pData[0] )
      Service = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, IUnknown **))(pData[0] + 8))(
                  ***(_DWORD ***)(pData[0] + 8),
                  *(_DWORD *)(pData[0] + 8),
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  &punk);
    else
      Service = -2147023728;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Service >= 0 )
    Service = IUnknown_QueryService(punk, guidService, riid, ppvOut);
  v10 = punk;
  if ( punk )
  {
    punk = 0;
    Release = v10->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(a1, v15) )
      {
        ((void (__thiscall *)(IUnknown *, int))v10[10].__vftable[1].Release)(&v10[10], 1);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
            *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
            Microsoft::WRL::Details::ModuleBase::module_);
          return Service;
        }
      }
    }
    else
    {
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))Release)(Release, v10);
    }
  }
  return Service;
}
