/*
 * XREFs of ??1FlowUIBase@@UAE@XZ @ 0x1037CFAA
 * Callers:
 *     ??1SharingUI@@EAE@XZ @ 0x1037D04F (--1SharingUI@@EAE@XZ.c)
 *     ??_EFlowUIBase@@UAEPAXI@Z @ 0x1037D1F0 (--_EFlowUIBase@@UAEPAXI@Z.c)
 *     ??1DevicesUI@@UAE@XZ @ 0x10402250 (--1DevicesUI@@UAE@XZ.c)
 *     ??_GDeviceHierarchy@@UAEPAXI@Z @ 0x10405480 (--_GDeviceHierarchy@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ??1CCrashDetector@@QAE@XZ @ 0x101B7500 (--1CCrashDetector@@QAE@XZ.c)
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UAE@XZ @ 0x1037CF7B (--1-$CElementWithProxy@VElement@DirectUI@@@@UAE@XZ.c)
 */

void __thiscall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  void *v2; // ecx
  void *v3; // ecx

  CCrashDetector::~CCrashDetector((FlowUIBase *)((char *)this + 248));
  DirectUI::SimpleTimer::Stop((FlowUIBase *)((char *)this + 208));
  operator delete(*((void **)this + 53));
  v2 = (void *)*((_DWORD *)this + 51);
  *((_DWORD *)this + 51) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 48);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 46);
  CoTaskMemFree(*((LPVOID *)this + 41));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 37);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 36);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 35);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
