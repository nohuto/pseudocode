/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z @ 0x10123960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100E4500 (-Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveMonitorNotificationServiceProxy::SubscribeToServices(
        CImmersiveMonitorNotificationServiceProxy *this,
        struct IServiceProvider *a2)
{
  int v2; // esi
  IUnknown *(__stdcall *v3)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // esi
  IUnknown *v4; // eax
  struct IUnknown *v6; // [esp-8h] [ebp-28h]
  unsigned int *v7; // [esp-4h] [ebp-24h]
  CImmersiveMonitorManager *v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]

  v8[0] = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_IImmersiveMonitorService,
         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v8);
  if ( v2 >= 0 )
  {
    v7 = (unsigned int *)((char *)this + 76);
    v6 = this != (CImmersiveMonitorNotificationServiceProxy *)36 ? (struct IUnknown *)((unsigned int)this + 36) : 0;
    v3 = *(IUnknown *(__stdcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(*(_DWORD *)v8[0] + 12);
    if ( v3 == CImmersiveMonitorManager::Register )
      v4 = CImmersiveMonitorManager::Register((RTL_SRWLOCK *)v8[0], v6, v7);
    else
      v4 = (IUnknown *)((int (__thiscall *)(_DWORD, CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))v3)(
                         *(_DWORD *)(*(_DWORD *)v8[0] + 12),
                         v8[0],
                         v6,
                         v7);
    v2 = (int)v4;
  }
  v9 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  return v2;
}
