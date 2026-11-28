/*
 * XREFs of ??1DesktopSingleViewShellExperiencePersonality@@UAE@XZ @ 0x1025F808
 * Callers:
 *     ??_GDesktopSingleViewShellExperiencePersonality@@UAEPAXI@Z @ 0x1025F880 (--_GDesktopSingleViewShellExperiencePersonality@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall DesktopSingleViewShellExperiencePersonality::~DesktopSingleViewShellExperiencePersonality(
        DesktopSingleViewShellExperiencePersonality *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 4) == 0;
  *(_DWORD *)this = &DesktopSingleViewShellExperiencePersonality::`vftable';
  if ( !v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 3) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 20),
      *((_DWORD *)this + 3),
      *((_DWORD *)this + 4));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 3);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 2);
}
