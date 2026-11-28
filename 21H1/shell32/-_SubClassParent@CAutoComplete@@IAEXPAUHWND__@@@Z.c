/*
 * XREFs of ?_SubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x69BA2C83
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IAEXXZ @ 0x69BA29DE (-_ShowDropDown@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 */

void __thiscall CAutoComplete::_SubClassParent(SUBCLASSPROC pfnSubclass, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND i; // eax
  HWND v5; // esi
  UINT_PTR v6; // [esp+0h] [ebp-Ch]
  DWORD_PTR _8; // [esp+8h] [ebp-4h]

  CurrentThreadId = GetCurrentThreadId();
  for ( i = GetParent(a2); ; i = GetParent(v5) )
  {
    v5 = i;
    if ( !i )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(i, 0) )
      SetWindowSubclass(0, pfnSubclass, v6, _8);
  }
}
