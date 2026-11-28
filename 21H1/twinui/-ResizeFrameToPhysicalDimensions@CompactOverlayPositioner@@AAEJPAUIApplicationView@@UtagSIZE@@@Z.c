/*
 * XREFs of ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED294
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@@Z @ 0x101ECFB0 (-PresentationChangedForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIInspectable@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z @ 0x101EBE5C (-GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z @ 0x101EBF5D (-GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z.c)
 */

void *__thiscall CompactOverlayPositioner::ResizeFrameToPhysicalDimensions(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3)
{
  void *SizeFromView; // eax
  void *RectFromView; // esi
  CompactOverlayPositioner *v6; // ecx
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  struct tagSIZE v11; // [esp+10h] [ebp-30h] BYREF
  CompactOverlayPositioner *v12; // [esp+18h] [ebp-28h]
  struct IImmersiveMonitor *v13; // [esp+1Ch] [ebp-24h] BYREF
  struct tagRECT v14; // [esp+20h] [ebp-20h] BYREF
  int v15; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v12 = this;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v11);
  RectFromView = SizeFromView;
  if ( (int)SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1519,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      SizeFromView,
      v8,
      v9,
      v10);
    return RectFromView;
  }
  if ( v11 != a3 )
  {
    v13 = 0;
    v15 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
    RectFromView = (void *)(*(int (__thiscall **)(_DWORD, struct IApplicationView *, struct IImmersiveMonitor **))(*(_DWORD *)a2 + 40))(
                             *(_DWORD *)(*(_DWORD *)a2 + 40),
                             a2,
                             &v13);
    if ( (int)RectFromView < 0 )
    {
      v7 = 1524;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        RectFromView,
        v8,
        v9,
        v10);
      v15 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
      return RectFromView;
    }
    RectFromView = CompactOverlayPositioner::GetRectFromView(v6, a2, &v14);
    if ( (int)RectFromView < 0 )
    {
      v7 = 1528;
      goto LABEL_11;
    }
    v14.bottom = a3.cy + v14.top;
    v14.right = a3.cx + v14.left;
    RectFromView = (void *)CompactOverlayPositioner::ApplyStyleToView(v12, v13, a2, 4, &v14);
    if ( (int)RectFromView < 0 )
    {
      v7 = 1534;
      goto LABEL_11;
    }
    v15 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
  }
  return 0;
}
