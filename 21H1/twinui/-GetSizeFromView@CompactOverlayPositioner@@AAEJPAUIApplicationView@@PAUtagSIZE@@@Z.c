/*
 * XREFs of ?GetSizeFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagSIZE@@@Z @ 0x101EBF5D
 * Callers:
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV-$vector@UVi.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED294 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AAEJPAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z @ 0x101EBE5C (-GetRectFromView@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUtagRECT@@@Z.c)
 */

void *__thiscall CompactOverlayPositioner::GetSizeFromView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE *a3)
{
  void *RectFromView; // eax
  void *v4; // esi
  void *result; // eax
  LONG v6; // ecx
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  const char *v8; // [esp+4h] [ebp-18h]
  struct tagRECT v9; // [esp+8h] [ebp-14h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  memset(&v9, 0, 12);
  a3->cx = 0;
  a3->cy = 0;
  v9.bottom = 0;
  RectFromView = CompactOverlayPositioner::GetRectFromView((CompactOverlayPositioner *)&v9, a2, &v9);
  v4 = RectFromView;
  if ( (int)RectFromView >= 0 )
  {
    v6 = v9.right - v9.left;
    a3->cy = v9.bottom - v9.top;
    result = 0;
    a3->cx = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1158,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      RectFromView,
      v7,
      v8,
      v9.left);
    return v4;
  }
  return result;
}
