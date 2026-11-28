/*
 * XREFs of ?SubscribeToServices@CProjectionManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F6430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100E4500 (-Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 */

int __stdcall CProjectionManager::SubscribeToServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  struct IServiceProvider *v2; // edi
  int *v3; // ecx
  int *v4; // ecx
  IUnknown *(__stdcall *v5)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // esi
  IUnknown *v6; // eax
  int *v7; // ecx
  int *v8; // ecx
  int *v9; // ecx
  int v10; // esi
  struct IUnknown *v12; // [esp-8h] [ebp-20h]
  unsigned int *v13; // [esp-4h] [ebp-1Ch]
  struct CCriticalFailureHandler *v14; // [esp+0h] [ebp-18h]
  struct CCriticalFailureHandler *v15; // [esp+0h] [ebp-18h]
  struct CCriticalFailureHandler *v16; // [esp+0h] [ebp-18h]
  struct CCriticalFailureHandler *v17; // [esp+0h] [ebp-18h]
  struct CCriticalFailureHandler *v18; // [esp+0h] [ebp-18h]
  unsigned int *v19; // [esp+4h] [ebp-14h]
  unsigned int *v20; // [esp+4h] [ebp-14h]
  unsigned int *v21; // [esp+4h] [ebp-14h]
  unsigned int *v22; // [esp+4h] [ebp-14h]
  unsigned int *v23; // [esp+4h] [ebp-14h]
  unsigned int *v24; // [esp+8h] [ebp-10h]
  unsigned int *v25; // [esp+8h] [ebp-10h]
  unsigned int *v26; // [esp+8h] [ebp-10h]
  unsigned int *v27; // [esp+8h] [ebp-10h]
  unsigned int *v28; // [esp+8h] [ebp-10h]
  int v29; // [esp+Ch] [ebp-Ch] BYREF
  CImmersiveMonitorManager *v30; // [esp+10h] [ebp-8h] BYREF
  int v31; // [esp+14h] [ebp-4h]

  v30 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v30);
  v2 = a2;
  v31 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
          a2->QueryService,
          a2,
          &SID_IImmersiveMonitorService,
          &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v30);
  if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x104, v3, 0, (unsigned int)v3, v14, v19, v24) )
  {
    v5 = *(IUnknown *(__stdcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(*(_DWORD *)v30 + 12);
    v13 = (unsigned int *)((char *)this + 100);
    v12 = this != (CProjectionManager *)36 ? (struct IUnknown *)((unsigned int)this + 36) : 0;
    if ( v5 == CImmersiveMonitorManager::Register )
      v6 = CImmersiveMonitorManager::Register((RTL_SRWLOCK *)v30, v12, v13);
    else
      v6 = (IUnknown *)((int (__thiscall *)(IUnknown *(__stdcall *)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *), CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))v5)(
                         v5,
                         v30,
                         v12,
                         v13);
    v31 = (int)v6;
  }
  if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x10A, v4, 0, (unsigned int)v4, v15, v20, v25) )
  {
    v29 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v29);
    v31 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
            a2->QueryService,
            a2,
            &IID_IImmersiveApplicationNotificationService,
            &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
            &v29);
    if ( v31 >= 0 )
      v31 = (*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v29 + 12))(
              *(_DWORD *)(*(_DWORD *)v29 + 12),
              v29,
              this != (CProjectionManager *)36 ? (char *)this + 44 : 0,
              (char *)this + 104);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v29);
  }
  if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x115, v7, 0, (unsigned int)v7, v16, v21, v26) )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 27);
    v31 = (**(int (__thiscall ***)(_DWORD, CImmersiveMonitorManager *, GUID *, char *))v30)(
            **(_DWORD **)v30,
            v30,
            &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 108);
  }
  if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x11A, v8, 0, (unsigned int)v8, v17, v22, v27) )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 28);
    v2 = a2;
    v31 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2->QueryService,
            a2,
            &IID_IAppViewManager,
            &_GUID_0aae586b_12be_4521_9e84_624c4833ff79,
            (char *)this + 112);
  }
  if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x11F, v9, 0, (unsigned int)v9, v18, v23, v28) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 29);
    v10 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))v2->QueryService)(
            v2->QueryService,
            a2,
            &SID_ImmersiveApplicationArrayService,
            &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
            (char *)this + 116);
  }
  else
  {
    v10 = v31;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v30);
  return v10;
}
