/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveShellHookService@@EAGJPAUIServiceProvider@@@Z @ 0x10380DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveShellHookService::UnsubscribeFromServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  int *v2; // ebx
  int v3; // ecx

  v2 = (int *)((char *)this + 128);
  v3 = *((_DWORD *)this + 32);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 23) )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 16))(
        *(_DWORD *)(*(_DWORD *)v3 + 16),
        v3,
        *((_DWORD *)this + 23));
    if ( *((_DWORD *)this + 27) )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v2 + 16))(
        *(_DWORD *)(*(_DWORD *)*v2 + 16),
        *v2,
        *((_DWORD *)this + 27));
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 30);
  return 0;
}
