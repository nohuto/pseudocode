/*
 * XREFs of ?OnStateChange@CEditElement@@UAGJHPAH@Z @ 0x69BF3F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z @ 0x69BF4062 (-_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z.c)
 */

int __stdcall CEditElement::OnStateChange(CEditElement *this, unsigned __int8 a2, int *a3)
{
  if ( (a2 & (unsigned __int8)~*(_BYTE *)a3 & 2) != 0 && (*(_BYTE *)a3 & 4) == 0 )
  {
    CEditElement::_PostTriggerEditEvent((char *)this - 212, 4, 0);
    *a3 |= 2u;
  }
  return 0;
}
