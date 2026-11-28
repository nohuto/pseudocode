/*
 * XREFs of ?Commit@CEditElement@@UAGJH@Z @ 0x69BF3840
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z @ 0x69BF4062 (-_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z.c)
 */

int __stdcall CEditElement::Commit(CEditElement *this, int a2)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 212, 0, 0);
  return 0;
}
