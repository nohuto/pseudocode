/*
 * XREFs of ?SetPosition@CImmersiveOpenWithUI@@UAGJUtagPOINT@@@Z @ 0x100D1DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveOpenWithUI::SetPosition(CImmersiveOpenWithUI *this, struct tagPOINT a2)
{
  *(struct tagPOINT *)((char *)this + 300) = a2;
  return 0;
}
