/*
 * XREFs of ??1TouchpadActionsComponent@@UAE@XZ @ 0x103B76AE
 * Callers:
 *     ??_ETouchpadActionsComponent@@UAEPAXI@Z @ 0x103B7741 (--_ETouchpadActionsComponent@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3 (-InternalRelease@-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

void __thiscall TouchpadActionsComponent::~TouchpadActionsComponent(TouchpadActionsComponent *this)
{
  int v2; // ecx
  int v3; // ecx

  Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease((int *)this + 21);
  v2 = *((_DWORD *)this + 20);
  if ( v2 )
  {
    *((_DWORD *)this + 20) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = *((_DWORD *)this + 19);
  if ( v3 )
  {
    *((_DWORD *)this + 19) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *((_DWORD *)this + 18) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((TouchpadActionsComponent *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
