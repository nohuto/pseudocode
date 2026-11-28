/*
 * XREFs of ?_SetText@CHyperlinkPropertyControl@@AAEXXZ @ 0x69B0ECA1
 * Callers:
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F730 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 *     ?v_SetValue@CHyperlinkPropertyControl@@EAEJPAUIUnknown@@@Z @ 0x69B103B0 (-v_SetValue@CHyperlinkPropertyControl@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CHyperlinkPropertyControl::_SetText(CHyperlinkPropertyControl *this)
{
  HWND v1; // edx
  const WCHAR *v2; // eax

  v1 = (HWND)*((_DWORD *)this + 52);
  if ( v1 )
  {
    v2 = (const WCHAR *)*((_DWORD *)this + 53);
    if ( !v2 )
      v2 = &pszSubIdList;
    SetWindowTextW(v1, v2);
  }
  else if ( *((_DWORD *)this + 15) )
  {
    InvalidateRect(*((HWND *)this + 15), 0, 1);
  }
}
