/*
 * XREFs of ?OnDismissEvent@CWakeUI@@QAEJPAUIPopupWindow@@@Z @ 0x69C427F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Cancel@CWakeUI@@UAGXXZ @ 0x69C42660 (-Cancel@CWakeUI@@UAGXXZ.c)
 */

int __thiscall CWakeUI::OnDismissEvent(CWakeUI *this, struct IPopupWindow *a2)
{
  CWakeUI::Cancel(this);
  return 0;
}
