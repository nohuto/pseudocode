/*
 * XREFs of ??1SttExperienceManager@@UAE@XZ @ 0x103AB154
 * Callers:
 *     ??_ESttExperienceManager@@UAEPAXI@Z @ 0x103AB40A (--_ESttExperienceManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x103AB0BC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveS_ea_103AB0BC.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IAEXXZ @ 0x103AE602 (-_Tidy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXXZ @ 0x103AE65A (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXXZ.c)
 */

void __thiscall SttExperienceManager::~SttExperienceManager(SttExperienceManager *this)
{
  void (__cdecl *v2)(PTP_TIMER); // [esp+Ch] [ebp-14h] BYREF
  _DWORD v3[4]; // [esp+10h] [ebp-10h] BYREF

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 54);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 53);
  if ( *((_DWORD *)this + 52) )
  {
    v3[0] = *((_DWORD *)this + 52);
    v2 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, v3);
  }
  if ( *((_DWORD *)this + 51) )
  {
    v2 = (void (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 51);
    v3[0] = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v3, &v2);
  }
  if ( *((_DWORD *)this + 50) )
  {
    v2 = (void (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 50);
    v3[0] = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v3, &v2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  std::vector<StoredMessage>::_Tidy((char *)this + 164);
  std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy((char *)this + 152);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 30);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 29);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 28);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 27);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 26);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 25);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 24);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 23);
  v3[3] = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>((int *)this);
}
