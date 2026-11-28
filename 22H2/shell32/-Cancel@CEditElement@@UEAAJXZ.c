/*
 * XREFs of ?Cancel@CEditElement@@UEAAJXZ @ 0x180439CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x18043A6D8 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::Cancel(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 320, 1LL);
  return 0LL;
}
