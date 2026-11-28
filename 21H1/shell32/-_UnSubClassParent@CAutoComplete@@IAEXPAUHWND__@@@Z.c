/*
 * XREFs of ?_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0768
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ @ 0x69BA1559 (-_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 */

void __thiscall CAutoComplete::_UnSubClassParent(CAutoComplete *this, HWND hWnd)
{
  DWORD CurrentThreadId; // edi
  HWND i; // eax
  HWND v4; // esi
  LRESULT (__stdcall *v5)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR); // [esp+0h] [ebp-8h]
  UINT_PTR _4; // [esp+4h] [ebp-4h]

  CurrentThreadId = GetCurrentThreadId();
  for ( i = GetParent(hWnd); ; i = GetParent(v4) )
  {
    v4 = i;
    if ( !i )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(i, 0) )
      RemoveWindowSubclass(0, v5, _4);
  }
}
