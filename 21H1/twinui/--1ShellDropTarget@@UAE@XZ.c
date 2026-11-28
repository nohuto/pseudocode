/*
 * XREFs of ??1ShellDropTarget@@UAE@XZ @ 0x102302BD
 * Callers:
 *     ??_GShellDropTarget@@UAEPAXI@Z @ 0x1023038B (--_GShellDropTarget@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

void __thiscall ShellDropTarget::~ShellDropTarget(ShellDropTarget *this)
{
  int v2; // ecx
  int v3; // ecx

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 24);
  v2 = *((_DWORD *)this + 23);
  if ( v2 )
  {
    *((_DWORD *)this + 23) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = *((_DWORD *)this + 22);
  if ( v3 )
  {
    *((_DWORD *)this + 22) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *((_DWORD *)this + 21) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 19);
  CImmersiveShellComponent::~CImmersiveShellComponent((ShellDropTarget *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
