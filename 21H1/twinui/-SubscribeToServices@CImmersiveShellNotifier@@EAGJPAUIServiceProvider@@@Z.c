/*
 * XREFs of ?SubscribeToServices@CImmersiveShellNotifier@@EAGJPAUIServiceProvider@@@Z @ 0x100F8220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100E4500 (-Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 */

int __stdcall CImmersiveShellNotifier::SubscribeToServices(CImmersiveShellNotifier *this, struct IServiceProvider *a2)
{
  int v2; // esi
  IUnknown *(__stdcall *v3)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // esi
  IUnknown *v4; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, int, char *, char *); // ecx
  struct IUnknown *v7; // [esp-8h] [ebp-18h]
  unsigned int *v8; // [esp-4h] [ebp-14h]
  CImmersiveMonitorManager *v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v9);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_IImmersiveMonitorService,
         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v9);
  if ( v2 >= 0 )
  {
    v3 = *(IUnknown *(__stdcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(*(_DWORD *)v9 + 12);
    v8 = (unsigned int *)((char *)this + 52);
    v7 = this != (CImmersiveShellNotifier *)12 ? (struct IUnknown *)((unsigned int)this + 32) : 0;
    if ( v3 == CImmersiveMonitorManager::Register )
      v4 = CImmersiveMonitorManager::Register((RTL_SRWLOCK *)v9, v7, v8);
    else
      v4 = (IUnknown *)((int (__thiscall *)(IUnknown *(__stdcall *)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *), CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))v3)(
                         v3,
                         v9,
                         v7,
                         v8);
    v2 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
      v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2->QueryService,
             a2,
             &SID_GlobalDesktopVisibilityService,
             &_GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
             (char *)this + 56);
      if ( v2 >= 0 )
      {
        v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, char *, char *))(**((_DWORD **)this + 14) + 16);
        v2 = v5(
               v5,
               *((_DWORD *)this + 14),
               1,
               this != (CImmersiveShellNotifier *)12 ? (char *)this + 36 : 0,
               (char *)this + 48);
        if ( v2 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
          v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (char *)this + 60);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v9);
  return v2;
}
