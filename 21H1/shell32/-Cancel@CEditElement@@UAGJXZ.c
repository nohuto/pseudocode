/*
 * XREFs of ?Cancel@CEditElement@@UAGJXZ @ 0x69BF3820
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z @ 0x69BF4062 (-_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z.c)
 */

int __stdcall CEditElement::Cancel(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 212, 1, 0);
  return 0;
}
