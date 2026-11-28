/*
 * XREFs of ?v_AdjustWindowRect@CTextPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F460
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __thiscall CTextPropertyControl::v_AdjustWindowRect(
        HWND *this,
        HWND a2,
        struct tagRECT *lpRect,
        const struct tagRECT *a4,
        char a5)
{
  LONG WindowLongW; // ebx
  HFONT v8; // [esp+0h] [ebp-14h]
  int v9; // [esp+0h] [ebp-14h]
  struct tagRECT *v10; // [esp+0h] [ebp-14h]
  HDC v11; // [esp+4h] [ebp-10h]
  struct tagRECT *v12; // [esp+4h] [ebp-10h]
  const struct tagRECT *v13; // [esp+4h] [ebp-10h]
  int FontLineHeight; // [esp+Ch] [ebp-8h]
  LONG dwExStyle; // [esp+10h] [ebp-4h]

  dwExStyle = 0;
  WindowLongW = 1140850880;
  if ( this[16] )
  {
    WindowLongW = GetWindowLongW(this[16], -16);
    dwExStyle = GetWindowLongW(this[16], -20);
  }
  FontLineHeight = GetFontLineHeight(0, v8, v11);
  AdjustRectForPropCtrlFlags(FontLineHeight, lpRect, v9, v12);
  AdjustWindowRectEx(lpRect, WindowLongW, 0, dwExStyle);
  if ( this[58] && (a5 & 4) != 0 )
    lpRect->bottom += 5 * FontLineHeight;
  AdjustRectToFit(v10, v13);
  return 0;
}
