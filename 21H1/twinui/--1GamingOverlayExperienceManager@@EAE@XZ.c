/*
 * XREFs of ??1GamingOverlayExperienceManager@@EAE@XZ @ 0x1026C213
 * Callers:
 *     ??_EGamingOverlayExperienceManager@@EAEPAXI@Z @ 0x1026CA92 (--_EGamingOverlayExperienceManager@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAE@XZ @ 0x1026BD99 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveS_ea_1026BD99.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x10275204 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXXZ @ 0x1027688A (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?clear@?$list@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x10276C7D (-clear@-$list@U-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$alloca.c)
 */

void __thiscall GamingOverlayExperienceManager::~GamingOverlayExperienceManager(GamingOverlayExperienceManager *this)
{
  void *v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // [esp-4h] [ebp-38h]
  int v9; // [esp-4h] [ebp-38h]
  int v10; // [esp-4h] [ebp-38h]
  int v11; // [esp-4h] [ebp-38h]
  unsigned int v12; // [esp+0h] [ebp-34h]
  const char *v13; // [esp+4h] [ebp-30h]
  int v14; // [esp+8h] [ebp-2Ch]
  BOOL (__stdcall *v15)(HANDLE); // [esp+10h] [ebp-24h] BYREF
  int v16; // [esp+14h] [ebp-20h] BYREF
  BOOL (__stdcall *v17)(HANDLE); // [esp+18h] [ebp-1Ch] BYREF
  int v18; // [esp+1Ch] [ebp-18h] BYREF
  BOOL (__stdcall *v19)(HANDLE); // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+24h] [ebp-10h] BYREF
  int v21; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  *(_DWORD *)this = &GamingOverlayExperienceManager::`vftable';
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 6) = &GamingOverlayExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 7) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 15) = &GamingOverlayExperienceManager::`vftable'{for `IImmersiveLayoutChanges'};
  *((_DWORD *)this + 16) = &GamingOverlayExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 17) = &GamingOverlayExperienceManager::`vftable'{for `IPrivilegedOperationsConsumer'};
  *((_DWORD *)this + 18) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (void *)GamingOverlayExperienceManager::StopWorkerWindowMessageThread(this, 1);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      v12,
      v13,
      v14);
  v21 = 1;
  if ( *((_DWORD *)this + 164) )
  {
    v8 = *((_DWORD *)this + 164);
    *((_DWORD *)this + 164) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
  }
  std::vector<std::wstring>::_Tidy((char *)this + 608);
  v21 = 3;
  if ( *((_DWORD *)this + 149) )
  {
    v9 = *((_DWORD *)this + 149);
    *((_DWORD *)this + 149) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
  }
  v21 = -1;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 572));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 142);
  if ( *((_DWORD *)this + 139) )
  {
    operator delete(*((void **)this + 139));
    *((_DWORD *)this + 139) = 0;
    *((_DWORD *)this + 140) = 0;
    *((_DWORD *)this + 141) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 532));
  if ( *((_DWORD *)this + 124) )
  {
    operator delete(*((void **)this + 124));
    *((_DWORD *)this + 124) = 0;
    *((_DWORD *)this + 125) = 0;
    *((_DWORD *)this + 126) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 472));
  if ( *((_DWORD *)this + 110) )
  {
    operator delete(*((void **)this + 110));
    *((_DWORD *)this + 110) = 0;
    *((_DWORD *)this + 111) = 0;
    *((_DWORD *)this + 112) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 13);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 384);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 368);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 82);
  v21 = 5;
  if ( *((_DWORD *)this + 79) )
  {
    v10 = *((_DWORD *)this + 79);
    *((_DWORD *)this + 79) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v10);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 292));
  v21 = 6;
  v3 = *((_DWORD *)this + 72);
  if ( v3 && v3 != -1 )
  {
    v20 = *((_DWORD *)this + 72);
    v19 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
  }
  v21 = 7;
  v4 = *((_DWORD *)this + 71);
  if ( v4 && v4 != -1 )
  {
    v18 = *((_DWORD *)this + 71);
    v17 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  v21 = 9;
  if ( *((_DWORD *)this + 68) )
  {
    v11 = *((_DWORD *)this + 68);
    *((_DWORD *)this + 68) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v11);
  }
  v21 = -1;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 220));
  v21 = 10;
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 196);
  std::list<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::clear((char *)this + 188);
  LOBYTE(v21) = 11;
  operator delete(*((void **)this + 47));
  v21 = 12;
  v5 = *((_DWORD *)this + 46);
  if ( v5 && v5 != -1 )
  {
    v16 = *((_DWORD *)this + 46);
    v15 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  v21 = 14;
  v6 = *((_DWORD *)this + 43);
  if ( v6 )
  {
    *((_DWORD *)this + 43) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  v21 = -1;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 30);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 29);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 28);
  v7 = *((_DWORD *)this + 27);
  if ( v7 )
  {
    *((_DWORD *)this + 27) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 26);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 25);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 24);
  v21 = 15;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>((int *)this);
}
