/*
 * XREFs of ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180192FC4
 * Callers:
 *     ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180193314 (--_GCompactOverlayPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18012D638 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180193140 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18019852C (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x1801985A0 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  __int64 v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = *((_QWORD *)this + 66);
  if ( v2 )
  {
    *((_QWORD *)this + 66) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((CompactOverlayPositioner *)((char *)this + 216));
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((char *)this + 184);
  operator delete(*((void **)this + 23));
  std::list<ViewSizePair>::clear((char *)this + 168);
  operator delete(*((void **)this + 21));
  v3 = (_QWORD **)*((_QWORD *)this + 19);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  if ( v4 != *((_QWORD **)this + 19) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 2);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 19) );
  }
  operator delete(*((void **)this + 19));
  v6 = *((_QWORD *)this + 18);
  if ( v6 )
  {
    *((_QWORD *)this + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v7 = *((_QWORD *)this + 15);
  if ( v7 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *((_DWORD *)this + 29) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CompactOverlayPositioner *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
