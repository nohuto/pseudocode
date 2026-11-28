/*
 * XREFs of ?_DrawMenuGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PAUHFONT__@@PBUtagRECT@@DKPBUtagSIZE@@@Z @ 0x69CDFACB
 * Callers:
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDFA57 (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PBUtagRECT@@K@Z.c)
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730 (-v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuToolbarBase::_DrawMenuGlyph(
        CMenuToolbarBase *this,
        HDC hdc,
        HGDIOBJ h,
        const struct tagRECT *a4,
        CHAR String,
        COLORREF color,
        struct tagSIZE *a7)
{
  tagSIZE *p_psizl; // edi
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  int v11; // ebx
  int v12; // edi
  COLORREF v13; // esi
  HGDIOBJ v14; // [esp+Ch] [ebp-1Ch]
  int mode; // [esp+10h] [ebp-18h]
  tagSIZE psizl; // [esp+1Ch] [ebp-Ch] BYREF

  p_psizl = a7;
  if ( *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 5) + 156) + 36) )
  {
    mode = SetBkMode(hdc, 1);
    v14 = SelectObject(hdc, h);
    if ( !p_psizl )
    {
      GetTextExtentPoint32A(hdc, &String, 1, &psizl);
      p_psizl = &psizl;
    }
    v8 = a4->bottom - p_psizl->cy - a4->top;
    v9 = v8 - HIDWORD(v8);
    v10 = a4->right - p_psizl->cx - a4->left;
    v11 = a4->top + (v9 >> 1);
    v12 = a4->left + (((int)v10 - HIDWORD(v10)) >> 1);
    v13 = SetTextColor(hdc, color);
    TextOutA(hdc, v12, v11, &String, 1);
    SetTextColor(hdc, v13);
    SetBkMode(hdc, mode);
    SelectObject(hdc, v14);
  }
}
