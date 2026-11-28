/*
 * XREFs of ??1CompactOverlayPositioner@@UAE@XZ @ 0x101EA343
 * Callers:
 *     ??_ECompactOverlayPositioner@@UAEPAXI@Z @ 0x101EA737 (--_ECompactOverlayPositioner@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEXXZ @ 0x101EE3E6 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEXXZ.c)
 */

void __thiscall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  struct WindowManagementLogging *v2; // eax
  int v3; // ecx

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 77);
  *((_DWORD *)this + 30) = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this + 120);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)this + 76);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 73);
  wil::details::StoredCallContextInfo::ClearMessage((CompactOverlayPositioner *)((char *)this + 188));
  if ( *((_DWORD *)this + 37) == 1 )
  {
    *((_DWORD *)this + 37) = 2;
    v2 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v2 + 1), (const GUID *)((char *)this + 156));
  }
  *((_DWORD *)this + 37) = 3;
  if ( *((_DWORD *)this + 34) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CompactOverlayPositioner *)((char *)this + 124));
  std::list<ViewSizePair>::clear((char *)this + 96);
  operator delete(*((void **)this + 24));
  std::list<ViewSizePair>::clear((char *)this + 88);
  operator delete(*((void **)this + 22));
  std::list<ViewSizePair>::clear((char *)this + 80);
  operator delete(*((void **)this + 20));
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 17);
  v3 = *((_DWORD *)this + 16);
  if ( v3 )
  {
    *((_DWORD *)this + 16) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *((_DWORD *)this + 15) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CompactOverlayPositioner *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
