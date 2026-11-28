/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z @ 0x100A3630
 * Callers:
 *     ?SubscribeToServices@GamingOverlayExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EA620 (-SubscribeToServices@GamingOverlayExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@SttExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EC170 (-SubscribeToServices@SttExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101077C0 (-SubscribeToServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z @ 0x1011DE30 (-SubscribeToServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

HRESULT __stdcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  void **v5; // edi
  HRESULT Service; // ebx
  IUnknown **v7; // edi
  IUnknown *v8; // edi
  IUnknown *v9; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  struct _DPA *v12; // [esp-Ch] [ebp-28h]
  Microsoft::WRL::Details *v13; // [esp+0h] [ebp-1Ch]
  volatile int *v14; // [esp+4h] [ebp-18h]
  _DWORD pData[3]; // [esp+Ch] [ebp-10h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-4h] BYREF

  v5 = ppvOut;
  *ppvOut = 0;
  AcquireSRWLockExclusive(&SRWLock);
  punk = 0;
  if ( *((_BYTE *)this + 160) )
  {
    Service = 0;
    if ( a2 )
    {
      pData[0] = 0;
      pData[1] = 0;
      v12 = (struct _DPA *)*((_DWORD *)this + 20);
      pData[2] = a2;
      g_pfn_DPA_EnumCallback(v12, CImmersiveMonitorManager::s_FindMonitorCallback, pData);
      if ( pData[0] )
        Service = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, IUnknown **))(pData[0] + 8))(
                    ***(_DWORD ***)(pData[0] + 8),
                    *(_DWORD *)(pData[0] + 8),
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    &punk);
      else
        Service = -2147023728;
    }
    else
    {
      v7 = (IUnknown **)*((_DWORD *)this + 45);
      if ( v7 )
      {
        v8 = *v7;
        if ( v8 )
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v8->AddRef)(v8->AddRef, v8);
        punk = v8;
      }
      v5 = ppvOut;
    }
  }
  else
  {
    Service = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( Service >= 0 )
    Service = IUnknown_QueryService(punk, guidService, riid, v5);
  v9 = punk;
  if ( punk )
  {
    punk = 0;
    Release = v9->Release;
    if ( (char *)Release == (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v13, v14) )
      {
        ((void (__thiscall *)(IUnknown *, int))v9[10].__vftable[1].Release)(&v9[10], 1);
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
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))Release)(Release, v9);
    }
  }
  return Service;
}
