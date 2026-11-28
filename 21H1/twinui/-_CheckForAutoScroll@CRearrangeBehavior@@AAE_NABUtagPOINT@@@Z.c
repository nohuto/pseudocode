/*
 * XREFs of ?_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z @ 0x102B0061
 * Callers:
 *     ?MoveRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AFA20 (-MoveRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IBE?AW4AUTO_SCROLL_REGION@@ABUtagPOINT@@PAH@Z @ 0x102AF8B2 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IBE-AW4AUTO_SCROLL_REGION@@ABUtagPOINT@@PAH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x103CCBF8 (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

char __thiscall CRearrangeBehavior::_CheckForAutoScroll(DirectUI::Element **this, const struct tagPOINT *a2)
{
  char v3; // bl
  int AutoScrollRegionForPoint; // eax
  int v5; // edi
  char v6; // bh
  DirectUI::Element *v8; // ecx
  struct DirectUI::Element *v9; // [esp+0h] [ebp-40h]
  struct tagRECT *v10; // [esp+4h] [ebp-3Ch]
  _BYTE v11[4]; // [esp+Ch] [ebp-34h] BYREF
  int v12; // [esp+10h] [ebp-30h]
  char v13; // [esp+14h] [ebp-2Ch]
  int v14; // [esp+20h] [ebp-20h]
  char v15; // [esp+24h] [ebp-1Ch]
  char v16; // [esp+25h] [ebp-1Bh]
  int v17[5]; // [esp+28h] [ebp-18h] BYREF

  v3 = 0;
  memset(&v17[1], 0, 16);
  DirectUI::Element::GetTopLevel(this[7]);
  if ( DUI_GetElementScreenBounds(v9, v10) < 0 )
    return v3;
  v17[0] = 0;
  AutoScrollRegionForPoint = CRearrangeBehavior::GetAutoScrollRegionForPoint(this, &a2->x, v17);
  v5 = v17[0];
  if ( AutoScrollRegionForPoint )
  {
    v6 = 0;
    if ( AutoScrollRegionForPoint == 2 )
    {
      v3 = 0;
      if ( !*((_BYTE *)this + 34) )
        return v3;
LABEL_12:
      v8 = this[7];
      *((_BYTE *)this + 97) = 0;
      v12 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
      v14 = v5;
      v15 = v6;
      v16 = v3;
      DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v11, 1, 0);
      if ( v13 )
      {
        this[17] = (DirectUI::Element *)v5;
        *((_BYTE *)this + 72) = v6;
        *((_BYTE *)this + 34) = v3;
      }
      return v3;
    }
  }
  else
  {
    v6 = 1;
  }
  v3 = 1;
  if ( *((_BYTE *)this + 72) == v6 && (int)abs32(v17[0] - (_DWORD)this[17]) <= 5 )
    return *((_BYTE *)this + 34);
  if ( !*((_BYTE *)this + 97) || !*((_BYTE *)this + 34) )
    goto LABEL_12;
  return v3;
}
