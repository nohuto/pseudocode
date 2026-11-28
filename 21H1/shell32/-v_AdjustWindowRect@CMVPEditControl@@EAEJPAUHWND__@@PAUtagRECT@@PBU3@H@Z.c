/*
 * XREFs of ?v_AdjustWindowRect@CMVPEditControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B3EC60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __thiscall CMVPEditControl::v_AdjustWindowRect(
        CMVPEditControl *this,
        HWND a2,
        LPRECT lprc,
        const struct tagRECT *a4,
        char a5)
{
  int FontLineHeight; // ebx
  HFONT v7; // ecx
  int v8; // eax
  LONG v9; // edx
  int v10; // eax
  int v11; // edi
  HFONT v13; // [esp+0h] [ebp-10h]
  HFONT v14; // [esp+0h] [ebp-10h]
  int v15; // [esp+0h] [ebp-10h]
  struct tagRECT *v16; // [esp+0h] [ebp-10h]
  struct tagRECT *v17; // [esp+0h] [ebp-10h]
  HDC v18; // [esp+4h] [ebp-Ch]
  HDC v19; // [esp+4h] [ebp-Ch]
  struct tagRECT *v20; // [esp+4h] [ebp-Ch]
  const struct tagRECT *v21; // [esp+4h] [ebp-Ch]
  const struct tagRECT *v22; // [esp+4h] [ebp-Ch]
  int v23; // [esp+Ch] [ebp-4h]

  FontLineHeight = GetFontLineHeight(0, v13, v18);
  v23 = 7 * FontLineHeight;
  CPropertyControlBase::GetFont(this, v7);
  v8 = GetFontLineHeight(0, v14, v19);
  AdjustRectForPropCtrlFlags(v8, lprc, v15, v20);
  if ( (a5 & 6) != 0 )
    InflateRect(lprc, 1, 0);
  AdjustRectToFit(v16, v21);
  if ( lprc->bottom - lprc->top - FontLineHeight >= 0 )
    v9 = lprc->bottom - lprc->top - FontLineHeight;
  else
    v9 = 0;
  if ( (*((_BYTE *)this + 469) & 2) != 0 )
  {
    v10 = *((_DWORD *)this + 112) - *((_DWORD *)this + 110);
    v11 = 7 * FontLineHeight;
    if ( v23 >= v10 )
      v11 = v10;
    if ( FontLineHeight <= v11 )
    {
      FontLineHeight *= 7;
      if ( v23 >= v10 )
        FontLineHeight = v10;
    }
  }
  lprc->bottom = v9 + FontLineHeight + lprc->top;
  AdjustRectToFit(v17, v22);
  return 0;
}
