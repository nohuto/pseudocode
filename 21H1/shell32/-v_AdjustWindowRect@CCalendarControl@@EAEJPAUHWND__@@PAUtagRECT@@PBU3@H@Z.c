/*
 * XREFs of ?v_AdjustWindowRect@CCalendarControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69A231D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __thiscall CCalendarControl::v_AdjustWindowRect(
        HWND *this,
        HWND a2,
        struct tagRECT *lpRect,
        const struct tagRECT *a4,
        char a5)
{
  LONG WindowLongW; // ebx
  int FontLineHeight; // eax
  int SystemMetrics; // esi
  int v9; // eax
  HFONT v11; // [esp+0h] [ebp-10h]
  int v12; // [esp+0h] [ebp-10h]
  struct tagRECT *v13; // [esp+0h] [ebp-10h]
  HDC v14; // [esp+4h] [ebp-Ch]
  struct tagRECT *v15; // [esp+4h] [ebp-Ch]
  const struct tagRECT *v16; // [esp+4h] [ebp-Ch]
  LONG dwExStyle; // [esp+Ch] [ebp-4h]

  dwExStyle = 0;
  WindowLongW = 1140850880;
  if ( this[16] )
  {
    WindowLongW = GetWindowLongW(this[16], -16);
    dwExStyle = GetWindowLongW(this[16], -20);
  }
  FontLineHeight = GetFontLineHeight(0, v11, v14);
  AdjustRectForPropCtrlFlags(FontLineHeight, lpRect, v12, v15);
  AdjustWindowRectEx(lpRect, WindowLongW, 0, dwExStyle);
  if ( (a5 & 4) != 0 )
  {
    SystemMetrics = GetSystemMetrics(46);
    v9 = GetSystemMetrics(45);
    InflateRect(lpRect, v9, SystemMetrics);
  }
  AdjustRectToFit(v13, v16);
  return 0;
}
