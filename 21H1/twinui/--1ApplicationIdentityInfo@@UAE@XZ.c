/*
 * XREFs of ??1ApplicationIdentityInfo@@UAE@XZ @ 0x101E22F2
 * Callers:
 *     ??_EApplicationIdentityInfo@@UAEPAXI@Z @ 0x101E2640 (--_EApplicationIdentityInfo@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall ApplicationIdentityInfo::~ApplicationIdentityInfo(ApplicationIdentityInfo *this)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)this + 17);
  WindowsDeleteString(*((HSTRING *)this + 16));
  *((_DWORD *)this + 16) = 0;
  WindowsDeleteString(*((HSTRING *)this + 15));
  *((_DWORD *)this + 15) = 0;
  WindowsDeleteString(*((HSTRING *)this + 14));
  *((_DWORD *)this + 14) = 0;
  WindowsDeleteString(*((HSTRING *)this + 13));
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 12) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 10);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
