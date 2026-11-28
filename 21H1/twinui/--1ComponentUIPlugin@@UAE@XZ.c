/*
 * XREFs of ??1ComponentUIPlugin@@UAE@XZ @ 0x101EEE20
 * Callers:
 *     ??_EComponentUIPlugin@@UAEPAXI@Z @ 0x101EF007 (--_EComponentUIPlugin@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QAEXXZ @ 0x101F1CBF (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEXXZ @ 0x101F1CF9 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __thiscall ComponentUIPlugin::~ComponentUIPlugin(ComponentUIPlugin *this)
{
  void **v2; // esi

  v2 = (void **)((char *)this + 180);
  std::list<std::shared_ptr<CCrashDetector>>::clear((char *)this + 180);
  operator delete(*v2);
  if ( *((_DWORD *)this + 39) )
  {
    operator delete(*((void **)this + 39));
    *((_DWORD *)this + 39) = 0;
    *((_DWORD *)this + 40) = 0;
    *((_DWORD *)this + 41) = 0;
  }
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((char *)this + 148);
  operator delete(*((void **)this + 37));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 36);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)this + 35);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 30);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 29);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
  *((_DWORD *)this + 22) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  CImmersiveShellComponent::~CImmersiveShellComponent((ComponentUIPlugin *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
