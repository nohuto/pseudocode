/*
 * XREFs of ??_EAccountActionsUI@@UEAAPEAXI@Z @ 0x180370DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x180370C7C (--1AccountActionsUI@@UEAA@XZ.c)
 */

AccountActionsUI *__fastcall AccountActionsUI::`vector deleting destructor'(AccountActionsUI *this, char a2)
{
  AccountActionsUI::~AccountActionsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
