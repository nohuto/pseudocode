/*
 * XREFs of ?_ZoneCheckFrame@CDefView@@AAEJKH@Z @ 0x69A52280
 * Callers:
 *     ?IsSafeToDefaultVerb@CDefView@@AAEHXZ @ 0x69A418A5 (-IsSafeToDefaultVerb@CDefView@@AAEHXZ.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?_GetNeededSecurityAction@CDefView@@AAEKH@Z @ 0x69A4CCC5 (-_GetNeededSecurityAction@CDefView@@AAEKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AAEJKK@Z @ 0x69A52205 (-_ZoneCheck@CDefView@@AAEJKK@Z.c)
 */

void *__thiscall CDefView::_ZoneCheckFrame(CDefView *this, unsigned int a2, int a3)
{
  int v4; // esi
  unsigned int NeededSecurityAction; // eax

  v4 = 0;
  NeededSecurityAction = CDefView::_GetNeededSecurityAction(this, a3);
  if ( NeededSecurityAction )
    return CDefView::_ZoneCheck(this, a2, NeededSecurityAction);
  return (void *)v4;
}
