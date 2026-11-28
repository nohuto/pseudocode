/*
 * XREFs of ??_EInkWorkspaceHostedAppsManager@@UAEPAXI@Z @ 0x10300C71
 * Callers:
 *     ??_EInkWorkspaceHostedAppsManager@@WBE@AEPAXI@Z @ 0x1015E5F0 (--_EInkWorkspaceHostedAppsManager@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@@std@@QAEXXZ @ 0x10301BA9 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$ComPt.c)
 */

InkWorkspaceHostedAppsManager *__thiscall InkWorkspaceHostedAppsManager::`vector deleting destructor'(
        InkWorkspaceHostedAppsManager *this,
        char a2)
{
  if ( *((_DWORD *)this + 22) )
  {
    operator delete(*((void **)this + 22));
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 23) = 0;
    *((_DWORD *)this + 24) = 0;
  }
  std::list<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>::clear((char *)this + 80);
  operator delete(*((void **)this + 20));
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  CImmersiveShellComponent::~CImmersiveShellComponent((InkWorkspaceHostedAppsManager *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
