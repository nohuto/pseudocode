/*
 * XREFs of ?OnInput@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B8370
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z @ 0x101EABCF (-Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z @ 0x102AF1FF (--$element_cast@VTouchButton@DirectUI@@@@YGPAVTouchButton@DirectUI@@PAVElement@1@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PBUtagPOINT@@@Z @ 0x102B843E (-_FireTileActivatedEvent@CTileActivateBehavior@@AAEXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchB.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AAE?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x102B84E7 (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AAE-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

int __stdcall CTileActivateBehavior::OnInput(void **this, struct DirectUI::Element *a2, const struct tagPOINT *a3)
{
  int x_low; // eax
  int Height; // esi
  int Width; // eax
  bool v6; // zf
  int v8; // [esp-10h] [ebp-24h]
  _DWORD v9[4]; // [esp+4h] [ebp-10h] BYREF

  if ( *((_BYTE *)this + 20) && a3[1].x <= 1u )
  {
    if ( a3[1].y == 1 )
    {
      if ( !a3[2].x )
      {
        if ( (x_low = LOWORD(a3[3].x), x_low == 13) && ((_BYTE)this[4] & 2) != 0
          || ((_BYTE)this[4] & 1) != 0 && x_low == 32 && !element_cast<DirectUI::TouchButton>(this[3]) )
        {
          v8 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(a3[2].y);
          CTileActivateBehavior::_FireTileActivatedEvent(this, v8, 1, 0);
LABEL_16:
          LOBYTE(a3->y) = 1;
        }
      }
    }
    else if ( !a3[1].y && a3[2].x == 2 )
    {
      Height = DirectUI::Element::GetHeight(a2);
      v9[0] = 0;
      v9[1] = 0;
      Width = DirectUI::Element::GetWidth(a2);
      v6 = LOBYTE(a3[4].x) == 3;
      v9[3] = Height;
      v9[2] = Width;
      if ( v6 && Geometry::CRect::Contains((Geometry::CRect *)v9, a3 + 3) )
      {
        CTileActivateBehavior::_FireTileActivatedEvent(this, 2, 2, 0);
        goto LABEL_16;
      }
    }
  }
  return 0;
}
