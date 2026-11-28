/*
 * XREFs of ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x698BC720 (-GetSize@CPropertyControlBase@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?GetTooltipInfo@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z @ 0x69BE7260 (-GetTooltipInfo@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagSIZE@@PAH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?v_GetTooltipMaxRect@CPropertyControlBase@@MAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69BE8BB0 (-v_GetTooltipMaxRect@CPropertyControlBase@@MAEJPAUHWND__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BCF20 (-v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BF0B0 (-v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyControlBase::_BaseDrawContent(
        CPropertyControlBase *this,
        HDC hdc,
        struct tagRECT *a3,
        void *a4,
        unsigned int a5)
{
  int v6; // eax
  COLORREF v7; // ecx
  int (__thiscall *v8)(CIconListControl *__hidden, HDC, RECT *, int, int); // ebx
  int v9; // eax
  int v10; // edi
  HFONT Font; // [esp-4h] [ebp-28h]
  int mode; // [esp+Ch] [ebp-18h]
  COLORREF color; // [esp+10h] [ebp-14h]
  HGDIOBJ h; // [esp+14h] [ebp-10h]
  COLORREF pColor; // [esp+1Ch] [ebp-8h] BYREF

  v6 = SetBkMode(hdc, 1);
  v7 = *((_DWORD *)this + 27);
  mode = v6;
  pColor = v7;
  if ( v7 == -1879048193 )
  {
    if ( *((_DWORD *)this + 23)
      && GetThemeColor(*((HTHEME *)this + 23), 1, (*((_DWORD *)this + 20) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v7 = pColor;
    }
    else
    {
      v7 = 0;
      pColor = 0;
    }
  }
  color = SetTextColor(hdc, v7);
  Font = (HFONT)*((_DWORD *)this + 34);
  if ( !Font )
    Font = CPropertyControlBase::GetFont(this, 0);
  h = SelectObject(hdc, Font);
  v8 = *(int (__thiscall **)(CIconListControl *__hidden, HDC, RECT *, int, int))(*(_DWORD *)this + 40);
  if ( v8 == CIconListControl::v_DrawContent )
  {
    v9 = CIconListControl::v_DrawContent(this, hdc, a3, (int)a4, a5);
  }
  else if ( (char *)v8 == (char *)CMVPEditControl::v_DrawContent )
  {
    v9 = CMVPEditControl::v_DrawContent(this, hdc, a3, a4, a5);
  }
  else if ( (char *)v8 == (char *)CPropertyControlBase::v_DrawContent )
  {
    v9 = CPropertyControlBase::v_DrawContent(this, hdc, a3, a4, a5);
  }
  else
  {
    v9 = v8(this, hdc, a3, (int)a4, a5);
  }
  v10 = v9;
  SelectObject(hdc, h);
  SetTextColor(hdc, color);
  SetBkMode(hdc, mode);
  return v10;
}
