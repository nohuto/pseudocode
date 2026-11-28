/*
 * XREFs of ?GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z @ 0x69CDEDC0
 * Callers:
 *     ?GetSize@CMenuSFToolbar@@UAEXPAUtagSIZE@@@Z @ 0x69CE2A00 (-GetSize@CMenuSFToolbar@@UAEXPAUtagSIZE@@@Z.c)
 *     ?GetSize@CMenuStaticToolbar@@UAEXPAUtagSIZE@@@Z @ 0x69CE7120 (-GetSize@CMenuStaticToolbar@@UAEXPAUtagSIZE@@@Z.c)
 *     ?GetSize@CToolbarMenu@@MAEXPAUtagSIZE@@@Z @ 0x69CE8380 (-GetSize@CToolbarMenu@@MAEXPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?TB_GetButtonSizeWithoutThemeBorder@@YGJPAUHWND__@@PAX@Z @ 0x69CDBA25 (-TB_GetButtonSizeWithoutThemeBorder@@YGJPAUHWND__@@PAX@Z.c)
 */

void __thiscall CMenuToolbarBase::GetSize(CMenuToolbarBase *this, struct tagSIZE *a2)
{
  HWND v3; // ecx
  unsigned int ButtonSizeWithoutThemeBorder; // eax
  LONG cx; // edi
  LONG cy; // ecx
  LONG v7; // eax
  unsigned int v8; // ecx
  WPARAM v9; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  v3 = (HWND)*((_DWORD *)this + 2);
  if ( v3 )
  {
    ButtonSizeWithoutThemeBorder = TB_GetButtonSizeWithoutThemeBorder(v3, *((_DWORD *)this + 19));
    cx = a2->cx;
    if ( a2->cx <= (unsigned __int16)ButtonSizeWithoutThemeBorder )
      LOWORD(cx) = ButtonSizeWithoutThemeBorder;
    cy = a2->cy;
    v7 = HIWORD(ButtonSizeWithoutThemeBorder);
    if ( cy <= v7 )
      LOWORD(cy) = v7;
    v8 = (unsigned __int16)cx | ((unsigned __int16)cy << 16);
    HIDWORD(v9) = a2;
    if ( (*((_BYTE *)this + 84) & 2) != 0 )
    {
      a2->cx = (unsigned __int16)v8;
      LODWORD(v9) = 1;
    }
    else
    {
      a2->cy = HIWORD(v8);
      LODWORD(v9) = 0;
    }
    SendMessageW(*((HWND *)this + 2), 0x463u, v9, _0);
  }
}
