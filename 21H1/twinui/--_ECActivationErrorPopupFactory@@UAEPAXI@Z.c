/*
 * XREFs of ??_ECActivationErrorPopupFactory@@UAEPAXI@Z @ 0x101A9DC0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIActivationErrorPopupFactory@@@WRL@Microsoft@@WCE@AEPAXI@Z @ 0x10155180 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VCImmersiveShellComponent.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CActivationErrorPopupFactory *__thiscall CActivationErrorPopupFactory::`vector deleting destructor'(
        CActivationErrorPopupFactory *this,
        char a2)
{
  *((_DWORD *)this + 19) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CActivationErrorPopupFactory *)((char *)this + 36));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CActivationErrorPopupFactory *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
