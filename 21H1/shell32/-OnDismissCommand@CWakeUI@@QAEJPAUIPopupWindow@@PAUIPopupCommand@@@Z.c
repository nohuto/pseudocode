/*
 * XREFs of ?OnDismissCommand@CWakeUI@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x69C427E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Cancel@CWakeUI@@UAGXXZ @ 0x69C42660 (-Cancel@CWakeUI@@UAGXXZ.c)
 */

int __thiscall CWakeUI::OnDismissCommand(CWakeUI *this, struct IPopupWindow *a2, struct IPopupCommand *a3)
{
  CWakeUI::Cancel(this);
  return 0;
}
