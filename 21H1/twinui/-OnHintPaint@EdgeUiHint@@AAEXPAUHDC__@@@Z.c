/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z @ 0x10238B67
 * Callers:
 *     ?WndProc@EdgeUiHint@@AAEJIIJ@Z @ 0x1023912D (-WndProc@EdgeUiHint@@AAEJIIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x10238966 (-FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z @ 0x10238E75 (-RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z.c)
 */

void __thiscall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  GDIHelpers *v3; // ebx
  GDIHelpers *v4; // ecx
  int v5; // ecx
  LONG v6; // edi
  LONG v7; // ecx
  bool v8; // dl
  unsigned __int8 v9; // [esp+0h] [ebp-54h]
  unsigned int v10; // [esp+0h] [ebp-54h]
  unsigned int v11; // [esp+4h] [ebp-50h]
  unsigned int v12; // [esp+4h] [ebp-50h]
  bool v13; // [esp+8h] [ebp-4Ch]
  const struct Geometry::CRect *v14; // [esp+8h] [ebp-4Ch]
  HFONT v15; // [esp+24h] [ebp-30h]
  unsigned __int16 v17[2]; // [esp+2Ch] [ebp-28h] BYREF
  LONG v18; // [esp+30h] [ebp-24h]
  LONG right; // [esp+34h] [ebp-20h]
  LONG v20; // [esp+38h] [ebp-1Ch]
  tagRECT Rect; // [esp+3Ch] [ebp-18h] BYREF

  if ( GetClientRect(*((HWND *)this + 7), &Rect) )
  {
    v3 = (GDIHelpers *)(CImmersiveColor::GetColor((void *)4) & 0xFFFFFF);
    GDIHelpers::FillRectARGB(&Rect, a2, v4, v3, (const struct tagRECT *)v4, v9, v11, v13);
    if ( *((_DWORD *)this + 9) )
    {
      v15 = (HFONT)(CImmersiveColor::GetColor((void *)0x157) & 0xFFFFFF);
      v5 = 16 * *((_DWORD *)this + 10) / 100;
      v6 = (Rect.bottom - Rect.top - v5) / 2;
      v7 = v6 + v5;
      v8 = *((_DWORD *)this + 6) == 2 || *((_DWORD *)this + 6) == 3;
      *(_DWORD *)v17 = Rect.left;
      right = Rect.right;
      v20 = v7;
      v18 = v6;
      GDIHelpers::RenderCenteredGlyph(
        (GDIHelpers *)(v8 ? 59247 : 59268),
        (HDC)v3,
        v15,
        (unsigned __int16)v17,
        v10,
        v12,
        v14);
    }
  }
}
