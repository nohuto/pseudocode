/*
 * XREFs of ??_GAccountActionsUI@@UAEPAXI@Z @ 0x10363420
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountActionsUI@@UAE@XZ @ 0x1036330D (--1AccountActionsUI@@UAE@XZ.c)
 */

AccountActionsUI *__thiscall AccountActionsUI::`scalar deleting destructor'(AccountActionsUI *this, char a2)
{
  AccountActionsUI::~AccountActionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
