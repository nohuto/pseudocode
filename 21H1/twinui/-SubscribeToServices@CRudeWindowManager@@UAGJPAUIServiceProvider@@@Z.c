/*
 * XREFs of ?SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101AE0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetTaskPoolContext@CGlobalRudeWindowManager@@UAGKXZ @ 0x100AEDA0 (-GetTaskPoolContext@CGlobalRudeWindowManager@@UAGKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z @ 0x100F9770 (-QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?GetLock@CGlobalRudeWindowManager@@UAG?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x10101C20 (-GetLock@CGlobalRudeWindowManager@@UAG-AV-$shared_ptr@Vsrwlock@wil@@@std@@XZ.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QAEAAV01@$$QAV01@@Z @ 0x10101C65 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CRudeWindowManager::SubscribeToServices(CRudeWindowManager *this, IUnknown **a2)
{
  HRESULT (__cdecl *v2)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // eax
  void *Service; // eax
  void *v4; // edi
  HRESULT (__cdecl *v5)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // eax
  void *v6; // eax
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // edi
  void *v8; // eax
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, CGlobalRudeWindowManager *, char *); // esi
  int Lock; // eax
  unsigned int (__stdcall *v12)(CGlobalRudeWindowManager *); // esi
  int TaskPoolContext; // eax
  void **v15; // [esp-4h] [ebp-2Ch]
  void **v16; // [esp-4h] [ebp-2Ch]
  unsigned int v17; // [esp+0h] [ebp-28h]
  const char *v18; // [esp+4h] [ebp-24h]
  int v19; // [esp+8h] [ebp-20h]
  char v20[4]; // [esp+10h] [ebp-18h] BYREF
  std::_Ref_count_base *v21; // [esp+14h] [ebp-14h]
  CGlobalRudeWindowManager *v22[3]; // [esp+18h] [ebp-10h] BYREF
  int v23; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 26);
  v15 = (void **)((char *)this + 104);
  v2 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  v21 = (std::_Ref_count_base *)v2;
  if ( (char *)v2 == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = (void *)CNonLockingImmersiveMonitor::QueryService(
                        a2,
                        &IID_IGlobalRudeWindowNotificationService,
                        &_GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                        v15);
  else
    Service = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), IUnknown **, GUID *, GUID *, void **))v21)(
                        v2,
                        a2,
                        &IID_IGlobalRudeWindowNotificationService,
                        &_GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                        v15);
  v4 = Service;
  if ( (int)Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      58,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      Service,
      v17,
      v18,
      v19);
    return v4;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 25);
  v16 = (void **)((char *)this + 100);
  v5 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  v21 = (std::_Ref_count_base *)v5;
  if ( (char *)v5 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v6 = (void *)CNonLockingImmersiveMonitor::QueryService(
                   a2,
                   (const struct _GUID *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   v16);
  else
    v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), IUnknown **, SID *, GUID *, void **))v21)(
                   v5,
                   a2,
                   &SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
                   &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   v16);
  v4 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      59,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v6,
      v17,
      v18,
      v19);
    return v4;
  }
  v22[0] = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v22);
  v7 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v7 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v8 = (void *)CNonLockingImmersiveMonitor::QueryService(
                   a2,
                   &IID_IGlobalRudeWindowManager,
                   &_GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
                   (void **)v22);
  else
    v8 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), IUnknown **, GUID *, GUID *, CGlobalRudeWindowManager **))v7)(
                   v7,
                   a2,
                   &IID_IGlobalRudeWindowManager,
                   &_GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
                   v22);
  v9 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      62,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v8,
      v17,
      v18,
      v19);
  }
  else
  {
    v10 = *(int (__thiscall **)(_DWORD, CGlobalRudeWindowManager *, char *))(*(_DWORD *)v22[0] + 12);
    if ( (char *)v10 == (char *)CGlobalRudeWindowManager::GetLock )
      Lock = CGlobalRudeWindowManager::GetLock(v22[0], v20);
    else
      Lock = v10(v10, v22[0], v20);
    LOBYTE(v23) = 1;
    std::shared_ptr<wil::srwlock>::operator=(Lock);
    LOBYTE(v23) = 0;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    v12 = *(unsigned int (__stdcall **)(CGlobalRudeWindowManager *))(*(_DWORD *)v22[0] + 16);
    if ( v12 == CGlobalRudeWindowManager::GetTaskPoolContext )
      TaskPoolContext = CGlobalRudeWindowManager::GetTaskPoolContext(v22[0]);
    else
      TaskPoolContext = ((int (__thiscall *)(_DWORD, CGlobalRudeWindowManager *))v12)(
                          *(_DWORD *)(*(_DWORD *)v22[0] + 16),
                          v22[0]);
    *((_DWORD *)this + 24) = TaskPoolContext;
    v9 = 0;
  }
  v23 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v22);
  return v9;
}
