/*
 * XREFs of ?OnInvokeVerb@CEditElement@@UAGJPBG@Z @ 0x69BF3DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z @ 0x69BF4062 (-_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z.c)
 */

int __stdcall CEditElement::OnInvokeVerb(CEditElement *this, const unsigned __int16 *a2)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 212, 6, a2);
  return 0;
}
