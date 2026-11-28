/*
 * XREFs of ?v_AdjustWindowRect@CDropListControlBase@@MAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B0F380
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __thiscall CDropListControlBase::v_AdjustWindowRect(
        CDropListControlBase *this,
        HWND a2,
        struct tagRECT *lprc,
        const struct tagRECT *a4,
        char a5)
{
  int FontLineHeight; // eax
  int v6; // esi
  int v7; // esi
  HFONT v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+0h] [ebp-8h]
  struct tagRECT *v11; // [esp+0h] [ebp-8h]
  HDC v12; // [esp+4h] [ebp-4h]
  struct tagRECT *v13; // [esp+4h] [ebp-4h]
  struct tagRECT *v14; // [esp+4h] [ebp-4h]

  FontLineHeight = GetFontLineHeight(0, v9, v12);
  AdjustRectForPropCtrlFlags(FontLineHeight, lprc, v10, v13);
  if ( (a5 & 6) != 0 )
  {
    v6 = 2 * GetSystemMetrics(8);
    v7 = v6 + GetSystemMetrics(46) + lprc->bottom - lprc->top;
    GetSystemMetrics(7);
    AdjustRectForPropCtrlFlags(v7, lprc, (int)v11, v14);
  }
  AdjustRectToFit(v11, v14);
  return 0;
}
