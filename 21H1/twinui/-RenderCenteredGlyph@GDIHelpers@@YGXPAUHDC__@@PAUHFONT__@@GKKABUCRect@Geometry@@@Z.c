/*
 * XREFs of ?RenderCenteredGlyph@GDIHelpers@@YGXPAUHDC__@@PAUHFONT__@@GKKABUCRect@Geometry@@@Z @ 0x10238E75
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z @ 0x10238B67 (-OnHintPaint@EdgeUiHint@@AAEXPAUHDC__@@@Z.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x10238966 (-FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z.c)
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YG?AUCRect@Geometry@@PAUHDC__@@GABU23@@Z @ 0x10238A42 (-GetDrawTextRectForCenteredGlyph@GDIHelpers@@YG-AUCRect@Geometry@@PAUHDC__@@GABU23@@Z.c)
 */

void __userpurge GDIHelpers::RenderCenteredGlyph(
        void *a1@<edx>,
        GDIHelpers *a2@<ecx>,
        GDIHelpers *this,
        GDIHelpers *color,
        COLORREF a5,
        RECT *a6,
        unsigned int a7,
        unsigned int a8,
        const struct Geometry::CRect *a9)
{
  tagRECT *v11; // ecx
  unsigned __int8 v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+4h] [ebp-24h]
  bool v14; // [esp+8h] [ebp-20h]
  HGDIOBJ h; // [esp+Ch] [ebp-1Ch]
  WCHAR chText[2]; // [esp+10h] [ebp-18h] BYREF
  int v17[4]; // [esp+14h] [ebp-14h] BYREF

  GDIHelpers::FillRectARGB(a6, (HDC)a2, a2, color, (const struct tagRECT *)a2, v12, v13, v14);
  h = SelectObject((HDC)a2, a1);
  SetBkColor((HDC)a2, (COLORREF)color);
  SetTextColor((HDC)a2, a5);
  GDIHelpers::GetDrawTextRectForCenteredGlyph(v17, (HDC)a2, (unsigned __int16)this, &a6->left);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)v17) )
  {
    chText[0] = (__int16)this;
    chText[1] = 0;
    DrawTextW((HDC)a2, chText, 1, v11, 0x21u);
  }
  SelectObject((HDC)a2, h);
}
