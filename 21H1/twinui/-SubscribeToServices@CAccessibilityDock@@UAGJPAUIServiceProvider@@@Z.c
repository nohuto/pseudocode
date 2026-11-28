/*
 * XREFs of ?SubscribeToServices@CAccessibilityDock@@UAGJPAUIServiceProvider@@@Z @ 0x100FFFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100E4500 (-Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CAccessibilityDock::SubscribeToServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  int v2; // esi
  IUnknown *(__stdcall *v3)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // esi
  IUnknown *v4; // eax
  IServiceProvider_vtbl *v5; // esi
  int (*v6)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // esi
  int v7; // eax
  struct IUnknown *v9; // [esp-8h] [ebp-20h]
  struct IImmersiveShellHookNotification *v10; // [esp-8h] [ebp-20h]
  unsigned int *v11; // [esp-4h] [ebp-1Ch]
  unsigned int *v12; // [esp-4h] [ebp-1Ch]
  unsigned int v13; // [esp+Ch] [ebp-Ch] BYREF
  CImmersiveMonitorManager *v14; // [esp+10h] [ebp-8h] BYREF
  CImmersiveShellHookService *v15; // [esp+14h] [ebp-4h] BYREF

  v14 = 0;
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_IImmersiveMonitorService,
         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v14);
  if ( v2 >= 0 )
  {
    v3 = *(IUnknown *(__stdcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(*(_DWORD *)v14 + 12);
    v11 = (unsigned int *)((char *)this + 60);
    v9 = this != (CAccessibilityDock *)12 ? (struct IUnknown *)((unsigned int)this + 36) : 0;
    v4 = v3 == CImmersiveMonitorManager::Register
       ? CImmersiveMonitorManager::Register((RTL_SRWLOCK *)v14, v9, v11)
       : (IUnknown *)((int (__thiscall *)(IUnknown *(__stdcall *)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *), CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))v3)(
                       v3,
                       v14,
                       v9,
                       v11);
    v2 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      v5 = a2->__vftable;
      v15 = 0;
      v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))v5->QueryService)(
             v5->QueryService,
             a2,
             &SID_ImmersiveShellHookService,
             &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v15);
      if ( v2 >= 0 )
      {
        v13 = 2;
        v12 = (unsigned int *)((char *)this + 64);
        v10 = this != (CAccessibilityDock *)12 ? (CAccessibilityDock *)((char *)this + 44) : 0;
        v6 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_DWORD *)v15 + 12);
        if ( v6 == CImmersiveShellHookService::Register )
          v7 = CImmersiveShellHookService::Register(v15, &v13, 1u, v10, v12);
        else
          v7 = ((int (__thiscall *)(int (*)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *), CImmersiveShellHookService *, unsigned int *, int, struct IImmersiveShellHookNotification *, unsigned int *))v6)(
                 v6,
                 v15,
                 &v13,
                 1,
                 v10,
                 v12);
        v2 = v7;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v15);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
  return v2;
}
