/*
 * XREFs of ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F400
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __thiscall CHyperlinkPropertyControl::v_AdjustWindowRect(
        CHyperlinkPropertyControl *this,
        HWND a2,
        struct tagRECT *lprc,
        const struct tagRECT *a4,
        int a5)
{
  int FontLineHeight; // eax
  HFONT v7; // [esp+0h] [ebp-8h]
  int v8; // [esp+0h] [ebp-8h]
  struct tagRECT *v9; // [esp+0h] [ebp-8h]
  HDC v10; // [esp+4h] [ebp-4h]
  struct tagRECT *v11; // [esp+4h] [ebp-4h]
  const struct tagRECT *v12; // [esp+4h] [ebp-4h]

  FontLineHeight = GetFontLineHeight(0, v7, v10);
  AdjustRectForPropCtrlFlags(FontLineHeight, lprc, v8, v11);
  AdjustRectToFit(v9, v12);
  return 0;
}
