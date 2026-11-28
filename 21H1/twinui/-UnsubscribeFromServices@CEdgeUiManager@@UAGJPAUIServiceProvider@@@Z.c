/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10234180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ @ 0x102346A8 (-_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ @ 0x10234E62 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ.c)
 */

int __stdcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  IUnknown **v2; // esi
  int v3; // ebx
  int v4; // ecx
  unsigned int v5; // esi
  IUnknown *v6; // eax
  unsigned int i; // esi
  int v8; // ecx
  void *v9; // eax
  wil::details *v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  int v15; // [esp+10h] [ebp-18h] BYREF
  int v16; // [esp+14h] [ebp-14h] BYREF
  _DWORD v17[3]; // [esp+18h] [ebp-10h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 12));
  v2 = (IUnknown **)((char *)this + 204);
  v3 = 9;
  do
  {
    IUnknown_SetSite(*v2++, 0);
    --v3;
  }
  while ( v3 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)((char *)this - 12));
  v4 = *((_DWORD *)this + 50);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      this != (CEdgeUiManager *)12 ? (char *)this + 60 : 0);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 50);
  }
  v17[0] = 2;
  v17[1] = 4;
  v5 = 0;
  v17[2] = 3;
  do
  {
    v6 = (IUnknown *)*((_DWORD *)this + v17[v5] + 60);
    if ( v6 )
      IUnknown_SetSite(v6, 0);
    ++v5;
  }
  while ( v5 < 3 );
  for ( i = 0; i < 0x1C; i += 4 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)((char *)this + i + 240));
  if ( *((_DWORD *)this + 23) )
  {
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveSystemMode,
           &_GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v16) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v16 + 16))(
        *(_DWORD *)(*(_DWORD *)v16 + 16),
        v16,
        *((_DWORD *)this + 23));
      *((_DWORD *)this + 23) = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  if ( *((_DWORD *)this + 26) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 76) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 76) + 16),
      *((_DWORD *)this + 76),
      *((_DWORD *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 76);
  if ( *((_DWORD *)this + 27) )
  {
    v8 = *((_DWORD *)this + 77);
    if ( v8 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 16))(
        *(_DWORD *)(*(_DWORD *)v8 + 16),
        v8,
        *((_DWORD *)this + 27));
      *((_DWORD *)this + 27) = 0;
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 77);
  if ( *((_DWORD *)this + 22) )
  {
    v15 = 0;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v15);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v15) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v15 + 16))(
        *(_DWORD *)(*(_DWORD *)v15 + 16),
        v15,
        *((_DWORD *)this + 22));
      *((_DWORD *)this + 22) = 0;
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v15);
  }
  if ( *((_DWORD *)this + 24) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 75) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 75) + 24),
      *((_DWORD *)this + 75),
      *((_DWORD *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  if ( *((_DWORD *)this + 25) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 75) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 75) + 24),
      *((_DWORD *)this + 75),
      *((_DWORD *)this + 25));
    *((_DWORD *)this + 25) = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 75);
  if ( *((_DWORD *)this + 28) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 80) + 40))(
      *(_DWORD *)(**((_DWORD **)this + 80) + 40),
      *((_DWORD *)this + 80),
      *((_DWORD *)this + 28));
    *((_DWORD *)this + 28) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 80);
  if ( *(_QWORD *)((char *)this + 116) )
  {
    v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 81) + 228))(
                   *(_DWORD *)(**((_DWORD **)this + 81) + 228),
                   *((_DWORD *)this + 81),
                   *((_DWORD *)this + 29),
                   *((_DWORD *)this + 30));
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        v9,
        v12,
        v13,
        v14);
    *((_DWORD *)this + 29) = 0;
    *((_DWORD *)this + 30) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 81);
  v10 = (wil::details *)*((_DWORD *)this + 88);
  if ( v10 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v10);
  *((_DWORD *)this + 88) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 74);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 78);
  return 0;
}
