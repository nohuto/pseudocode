/*
 * XREFs of ?UnsubscribeFromServices@TransitionCoordinator@@UAGJPAUIServiceProvider@@@Z @ 0x103BB1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall TransitionCoordinator::UnsubscribeFromServices(TransitionCoordinator *this, struct IServiceProvider *a2)
{
  void (__thiscall *v2)(_DWORD, _DWORD, _DWORD); // ecx

  if ( *((_DWORD *)this + 19) )
  {
    v2 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 14) + 40);
    v2(v2, *((_DWORD *)this + 14), *((_DWORD *)this + 19));
    *((_DWORD *)this + 19) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 14);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 15);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  return 0;
}
