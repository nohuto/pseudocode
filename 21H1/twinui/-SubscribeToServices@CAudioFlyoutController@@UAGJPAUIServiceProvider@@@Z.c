/*
 * XREFs of ?SubscribeToServices@CAudioFlyoutController@@UAGJPAUIServiceProvider@@@Z @ 0x100FFF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z @ 0x101000E0 (-Register@CImmersiveShellHookService@@EAGJQBIIPAUIImmersiveShellHookNotification@@PAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CAudioFlyoutController::SubscribeToServices(CAudioFlyoutController *this, struct IServiceProvider *a2)
{
  int v2; // esi
  int (*v3)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // esi
  int v4; // eax
  struct IImmersiveShellHookNotification *v6; // [esp-8h] [ebp-14h]
  unsigned int *v7; // [esp-4h] [ebp-10h]
  CImmersiveShellHookService *v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v8);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_ImmersiveShellHookService,
         &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v8);
  if ( v2 >= 0 )
  {
    v7 = (unsigned int *)((char *)this + 64);
    v6 = this != (CAudioFlyoutController *)12 ? (CAudioFlyoutController *)((char *)this + 36) : 0;
    v3 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned int *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_DWORD *)v8 + 12);
    if ( v3 == CImmersiveShellHookService::Register )
      v4 = CImmersiveShellHookService::Register(v8, &dword_1007455C, 3u, v6, v7);
    else
      v4 = ((int (__thiscall *)(_DWORD, CImmersiveShellHookService *, const unsigned int *, int, struct IImmersiveShellHookNotification *, unsigned int *))v3)(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             &dword_1007455C,
             3,
             v6,
             v7);
    v2 = v4;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v8);
  return v2;
}
