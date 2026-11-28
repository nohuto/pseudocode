/*
 * XREFs of ??1ShellExperienceAppidRegistration@@QAE@XZ @ 0x1019DC80
 * Callers:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration(
        ShellExperienceAppidRegistration *this)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v2 + 28))(
      *(_DWORD *)(*(_DWORD *)v2 + 28),
      v2,
      *((_DWORD *)this + 4),
      *((_DWORD *)this + 5));
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 2);
  WindowsDeleteString(*(HSTRING *)this);
  *(_DWORD *)this = 0;
}
