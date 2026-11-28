/*
 * XREFs of ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x180196D50
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x1801969D0 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019337C (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x1801950A4 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x1801951E0 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3)
{
  LONG cx; // ebx
  int SizeFromView; // eax
  unsigned int v7; // edi
  LONG top; // r14d
  int RectFromView; // eax
  CompactOverlayPositioner *v11; // rcx
  __int64 v12; // rdx
  struct tagSIZE v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  struct tagRECT v15; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v14 = -2LL;
  cx = a3.cx;
  *(struct tagSIZE *)&v15.left = a3;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v13);
  v7 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5EF,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
    return v7;
  }
  top = v15.top;
  if ( v13.cx != cx || v13.cy != v15.top )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    RectFromView = (*(__int64 (__fastcall **)(struct IApplicationView *, struct tagSIZE *))(*(_QWORD *)a2 + 80LL))(
                     a2,
                     &v13);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v12 = 1524LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)RectFromView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      return v7;
    }
    RectFromView = CompactOverlayPositioner::GetRectFromView(v11, a2, &v15);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v12 = 1528LL;
      goto LABEL_12;
    }
    v15.bottom = top + v15.top;
    v15.right = cx + v15.left;
    RectFromView = CompactOverlayPositioner::ApplyStyleToView(
                     (__int64)this,
                     *(struct IImmersiveMonitor **)&v13,
                     a2,
                     4,
                     &v15.left);
    v7 = RectFromView;
    if ( RectFromView < 0 )
    {
      v12 = 1534LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  }
  return 0LL;
}
