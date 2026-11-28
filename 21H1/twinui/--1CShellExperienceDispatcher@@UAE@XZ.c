/*
 * XREFs of ??1CShellExperienceDispatcher@@UAE@XZ @ 0x1019DA91
 * Callers:
 *     ??_ECShellExperienceDispatcher@@UAEPAXI@Z @ 0x1019DED2 (--_ECShellExperienceDispatcher@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x1019D848 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveS.c)
 *     ??1ShellExperienceListener@@QAE@XZ @ 0x1019DCE9 (--1ShellExperienceListener@@QAE@XZ.c)
 */

void __thiscall CShellExperienceDispatcher::~CShellExperienceDispatcher(CShellExperienceDispatcher *this)
{
  int v2; // edi
  int v3; // ebx
  int v4; // edi
  int v5; // ebx
  ShellExperienceListener *v6; // edi
  ShellExperienceListener *v7; // ebx
  void (__stdcall *v8)(PTP_TIMER); // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+14h] [ebp-10h] BYREF

  if ( *((_DWORD *)this + 43) )
  {
    v9 = *((_DWORD *)this + 43);
    v8 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 36);
  v2 = *((_DWORD *)this + 33);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 34);
    if ( v2 != v3 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v2 + 8));
        WindowsDeleteString(*(HSTRING *)(v2 + 4));
        *(_DWORD *)(v2 + 4) = 0;
        v2 += 12;
      }
      while ( v2 != v3 );
      v2 = *((_DWORD *)this + 33);
    }
    operator delete((void *)v2);
    *((_DWORD *)this + 33) = 0;
    *((_DWORD *)this + 34) = 0;
    *((_DWORD *)this + 35) = 0;
  }
  v4 = *((_DWORD *)this + 30);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 31);
    if ( v4 != v5 )
    {
      do
      {
        WindowsDeleteString(*(HSTRING *)(v4 + 4));
        *(_DWORD *)(v4 + 4) = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v4);
        v4 += 12;
      }
      while ( v4 != v5 );
      v4 = *((_DWORD *)this + 30);
    }
    operator delete((void *)v4);
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 31) = 0;
    *((_DWORD *)this + 32) = 0;
  }
  v6 = (ShellExperienceListener *)*((_DWORD *)this + 27);
  if ( v6 )
  {
    v7 = (ShellExperienceListener *)*((_DWORD *)this + 28);
    if ( v6 != v7 )
    {
      do
      {
        ShellExperienceListener::~ShellExperienceListener(v6);
        v6 = (ShellExperienceListener *)((char *)v6 + 32);
      }
      while ( v6 != v7 );
      v6 = (ShellExperienceListener *)*((_DWORD *)this + 27);
    }
    operator delete(v6);
    *((_DWORD *)this + 27) = 0;
    *((_DWORD *)this + 28) = 0;
    *((_DWORD *)this + 29) = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>((int *)this);
}
