/*
 * XREFs of ?_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0EEEC
 * Callers:
 *     ?s_subclassProc@CHyperlinkPropertyControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69B0F2F0 (-s_subclassProc@CHyperlinkPropertyControl@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z @ 0x69BE77BA (-OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z.c)
 */

int __userpurge CHyperlinkPropertyControl::_SubclassWndProc@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        CHyperlinkPropertyControl *this,
        HWND hWnd,
        UINT uMsg,
        unsigned int a6,
        int a7)
{
  int v7; // edi
  int v9; // eax
  __int128 v11; // [esp+0h] [ebp-10h]

  v7 = 0;
  HIDWORD(v11) = a1;
  if ( this == (CHyperlinkPropertyControl *)2 )
  {
    RemoveWindowSubclass((HWND)0x100, (SUBCLASSPROC)v11, *(UINT_PTR *)((char *)&v11 + 4));
    *((_DWORD *)a2 + 52) = 0;
  }
  else
  {
    if ( this == (CHyperlinkPropertyControl *)7 )
    {
      if ( !*((_DWORD *)a2 + 54) )
        IUnknown_OnFocusChangeIS(*((_DWORD *)a2 + 1), a2 + 8, 1);
      return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
    }
    if ( this == (CHyperlinkPropertyControl *)8 )
    {
      if ( !*((_DWORD *)a2 + 54) && hWnd != *((HWND *)a2 + 15) )
        IUnknown_OnFocusChangeIS(*((_DWORD *)a2 + 1), a2 + 8, 0);
      return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
    }
    if ( this == (CHyperlinkPropertyControl *)135 )
      return 4;
    if ( this != (CHyperlinkPropertyControl *)256 )
      return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
    if ( hWnd != (HWND)13
      && CPropertyControlBase::OnActiveKeyDown(
           (CPropertyControlBase *)a2,
           a2,
           (unsigned int)hWnd,
           (int)a2,
           (unsigned int)a2) )
    {
      v9 = 1;
      goto LABEL_18;
    }
  }
  v9 = 0;
LABEL_18:
  if ( !v9 )
    return DefSubclassProc(hWnd, uMsg, v11, *((LPARAM *)&v11 + 1));
  return v7;
}
