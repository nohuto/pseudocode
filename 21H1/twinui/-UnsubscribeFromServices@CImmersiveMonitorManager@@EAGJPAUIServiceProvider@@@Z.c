/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x102D87A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorManager::UnsubscribeFromServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  int i; // ebx
  struct _DPA *v3; // eax
  int v4; // ecx
  _DWORD **Ptr; // eax
  int v6; // ecx
  INT_PTR v8; // [esp-4h] [ebp-24h]
  int v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]

  AcquireSRWLockExclusive(&SRWLock);
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DPA *)*((_DWORD *)this + 21);
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
      break;
    LODWORD(v8) = i;
    Ptr = (_DWORD **)g_pfn_DPA_GetPtr(v3, v8);
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*Ptr[2] + 112))(*(_DWORD *)(*Ptr[2] + 112), Ptr[2]);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 27);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 28);
  if ( *((_DWORD *)this + 25) )
  {
    v9[0] = 0;
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveSystemMode,
           &_GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           v9) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v9[0] + 16),
        v9[0],
        *((_DWORD *)this + 25));
    v10 = -1;
    *((_DWORD *)this + 25) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v9[0] = 0;
    v10 = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &IID_IImmersiveWindowMessageService,
           &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           v9) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v9[0] + 16),
        v9[0],
        *((_DWORD *)this + 23));
    v10 = -1;
    *((_DWORD *)this + 23) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
  }
  if ( *((_DWORD *)this + 24) )
  {
    v9[0] = 0;
    v10 = 2;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v9);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           v9) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v9[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v9[0] + 16),
        v9[0],
        *((_DWORD *)this + 24));
    *((_DWORD *)this + 24) = 0;
    v10 = -1;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v9);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  v6 = **((_DWORD **)this + 46);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 112))(*(_DWORD *)(*(_DWORD *)v6 + 112), v6);
  return 0;
}
