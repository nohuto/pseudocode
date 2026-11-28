/*
 * XREFs of ?OnListenerDetach@CAnimationCallback@@UAEXPAVElement@DirectUI@@@Z @ 0x69971D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CAnimationCallback::OnListenerDetach(CAnimationCallback *this, struct DirectUI::Element *a2)
{
  *((_BYTE *)this + 8) = 1;
}
