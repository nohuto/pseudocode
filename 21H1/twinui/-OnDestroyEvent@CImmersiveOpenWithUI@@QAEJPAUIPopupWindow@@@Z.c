/*
 * XREFs of ?OnDestroyEvent@CImmersiveOpenWithUI@@QAEJPAUIPopupWindow@@@Z @ 0x102865F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CImmersiveOpenWithUI::OnDestroyEvent(CImmersiveOpenWithUI *this, struct IPopupWindow *a2)
{
  StopMessagePump();
  return 0;
}
