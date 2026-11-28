/*
 * XREFs of ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IBE?AW4AUTO_SCROLL_REGION@@ABUtagPOINT@@PAH@Z @ 0x102AF8B2
 * Callers:
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z @ 0x102B0061 (-_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8 (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

int __thiscall CRearrangeBehavior::GetAutoScrollRegionForPoint(DirectUI::Element **this, int *a2, int *a3)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // eax
  struct DirectUI::Element *v7; // [esp+0h] [ebp-1Ch]
  struct tagRECT *v8; // [esp+4h] [ebp-18h]

  v3 = 2;
  DirectUI::Element::GetTopLevel(this[7]);
  if ( DUI_GetElementScreenBounds(v7, v8) < 0 )
    return v3;
  v4 = *a2;
  if ( *a2 < CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    v3 = 0;
    if ( !a3 )
      return v3;
    v5 = 100 * (CRearrangeBehavior::s_nAutoScrollRegionWidth - v4);
    goto LABEL_8;
  }
  if ( -v4 < CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    v3 = 1;
    if ( !a3 )
      return v3;
    v5 = 100 * (CRearrangeBehavior::s_nAutoScrollRegionWidth + v4);
LABEL_8:
    *a3 = v5 / CRearrangeBehavior::s_nAutoScrollRegionWidth;
  }
  if ( a3 && *a3 > 100 )
    *a3 = 100;
  return v3;
}
