/*
 * XREFs of ??_EMsaWindowManagerImpl@@UAEPAXI@Z @ 0x102D9805
 * Callers:
 *     ??_EMsaWindowManagerImpl@@WBE@AEPAXI@Z @ 0x1015E0B0 (--_EMsaWindowManagerImpl@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

_RTL_CRITICAL_SECTION *__thiscall MsaWindowManagerImpl::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  DeleteCriticalSection(this + 3);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&this[2].SpinCount);
  this[2].LockSemaphore = (HANDLE)-1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&this[2].RecursionCount);
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponent *)(&this->LockSemaphore + 1));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CWRLObjectWithGITSite *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
