/*
 * XREFs of ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F490C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F22CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800F4820 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180031918 (RemoveWindowSubclass.c)
 */

void __fastcall CAutoComplete::_UnSubClassParent(CAutoComplete *this, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND Parent; // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(a2);
    a2 = Parent;
    if ( !Parent )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
      RemoveWindowSubclass(a2, CAutoComplete::s_ParentWndProc, 0LL);
  }
}
