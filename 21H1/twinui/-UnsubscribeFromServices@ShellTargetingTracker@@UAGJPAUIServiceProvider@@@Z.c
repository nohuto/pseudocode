/*
 * XREFs of ?UnsubscribeFromServices@ShellTargetingTracker@@UAGJPAUIServiceProvider@@@Z @ 0x10381040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ShellTargetingTracker::UnsubscribeFromServices(ShellTargetingTracker *this, struct IServiceProvider *a2)
{
  void (__thiscall *v2)(_DWORD, _DWORD, _DWORD); // ecx

  if ( *((_DWORD *)this + 20) )
  {
    v2 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 19) + 52);
    v2(v2, *((_DWORD *)this + 19), *((_DWORD *)this + 20));
    *((_DWORD *)this + 20) = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 19);
  return 0;
}
