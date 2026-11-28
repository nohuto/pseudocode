/*
 * XREFs of ?_EditSubclassProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E033
 * Callers:
 *     ?s_EditSubclassProc@CMultiComplete@@CGJPAUHWND__@@IIJIK@Z @ 0x69C3EAE0 (-s_EditSubclassProc@CMultiComplete@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632 (-_HidePopup@CMultiComplete@@AAEXXZ.c)
 *     ?_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z @ 0x69C3E8FE (-_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z.c)
 */

LRESULT __thiscall CMultiComplete::_EditSubclassProc(IUnknown **this, HWND a2, unsigned int a3, HWND hWnd, UINT uMsg)
{
  __int128 v7; // [esp+0h] [ebp-20h] BYREF

  if ( a3 == 2 )
  {
    CMultiComplete::_HidePopup((CMultiComplete *)this);
    RemoveWindowSubclass(0, (SUBCLASSPROC)v7, *(UINT_PTR *)((char *)&v7 + 4));
    this[5] = 0;
  }
  else if ( (a3 == 3 || a3 == 5) && IUnknown_GetWindow(this[8], (HWND *)&v7 + 2) >= 0 )
  {
    GetClientRect((HWND)DWORD2(v7), (LPRECT)((char *)&v7 + 12));
    CMultiComplete::_RepositionPopup((CMultiComplete *)this, (const struct tagRECT *)((char *)&v7 + 12));
  }
  return DefSubclassProc(hWnd, uMsg, v7, *((LPARAM *)&v7 + 1));
}
