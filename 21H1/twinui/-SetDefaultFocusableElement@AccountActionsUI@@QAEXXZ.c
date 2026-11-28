/*
 * XREFs of ?SetDefaultFocusableElement@AccountActionsUI@@QAEXXZ @ 0x103639F9
 * Callers:
 *     ?Show@AccountActionsUI@@QAEJXZ @ 0x10363A1B (-Show@AccountActionsUI@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall AccountActionsUI::SetDefaultFocusableElement(AccountActionsUI *this)
{
  int v1; // edi

  v1 = *((_DWORD *)this + 52);
  if ( v1 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v1 + 84))(v1);
}
