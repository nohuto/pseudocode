/*
 * XREFs of ?UnsubscribeFromServices@CAccessibilityDock@@UAGJPAUIServiceProvider@@@Z @ 0x101A0850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CAccessibilityDock::UnsubscribeFromServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // esi
  int v4; // [esp+Ch] [ebp-8h] BYREF
  int v5; // [esp+10h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 21) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 20) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 20) + 16),
      *((_DWORD *)this + 20),
      *((_DWORD *)this + 21));
    *((_DWORD *)this + 21) = 0;
  }
  if ( *((_DWORD *)this + 23) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 22) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 22) + 16),
      *((_DWORD *)this + 22),
      *((_DWORD *)this + 23));
    *((_DWORD *)this + 23) = 0;
  }
  v4 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_IImmersiveMonitorService,
         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      *((_DWORD *)this + 15));
  v2 = a2->__vftable;
  v5 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))v2->QueryService)(
         v2->QueryService,
         a2,
         &SID_ImmersiveShellHookService,
         &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v5) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(
      *(_DWORD *)(*(_DWORD *)v5 + 16),
      v5,
      *((_DWORD *)this + 16));
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
  return 0;
}
