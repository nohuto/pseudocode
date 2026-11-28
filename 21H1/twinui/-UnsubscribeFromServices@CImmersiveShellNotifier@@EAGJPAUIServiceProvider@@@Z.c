/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellNotifier@@EAGJPAUIServiceProvider@@@Z @ 0x1028C540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveShellNotifier::UnsubscribeFromServices(
        CImmersiveShellNotifier *this,
        struct IServiceProvider *a2)
{
  int v2; // edx
  int v4; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
         a2->QueryService,
         a2,
         &SID_IImmersiveMonitorService,
         &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      *((_DWORD *)this + 13));
  v2 = *((_DWORD *)this + 14);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      v2,
      *((_DWORD *)this + 12));
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  *((_BYTE *)this + 64) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
  return 0;
}
