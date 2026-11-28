/*
 * XREFs of ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39
 * Callers:
 *     ?GetSpacing@CDefView@@UAGJPAUtagPOINT@@@Z @ 0x69A3FF40 (-GetSpacing@CDefView@@UAGJPAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8 (-_AlterEffect@CDefView@@AAEXKPAKI@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AAEHXZ @ 0x69A49A8D (-_CanPositionByAnchor@CDefView@@AAEHXZ.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 *     ?_IsPositionableView@CDefView@@AAEHXZ @ 0x69A4EDFC (-_IsPositionableView@CDefView@@AAEHXZ.c)
 */

BOOL __thiscall CDefView::_IsPositionedView(CDefView *this)
{
  return !CDefView::IsGroupView((CDefView *)((char *)this + 212)) && CDefView::_IsPositionableView(this);
}
