/*
 * XREFs of ?GetPosFlagsFromElement@@YGHPAVElement@DirectUI@@@Z @ 0x698BEAF0
 * Callers:
 *     ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97 (-UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0 (-Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetPosFlagsFromElement(DirectUI::Element *this)
{
  int v2; // edi
  char ContentAlign; // bl
  int v4; // ebx

  v2 = 0;
  ContentAlign = DirectUI::Element::GetContentAlign(this);
  if ( DirectUI::Element::IsRTL(this) )
  {
    v2 = 512;
    if ( (ContentAlign & 3) != 0 )
    {
      if ( (ContentAlign & 3) == 2 )
        ContentAlign &= ~2u;
    }
    else
    {
      ContentAlign |= 2u;
    }
  }
  if ( (ContentAlign & 3) != 0 )
  {
    if ( (ContentAlign & 3) == 1 )
    {
      v2 |= 0x40u;
    }
    else if ( (ContentAlign & 3) == 2 )
    {
      v2 |= 0x80u;
    }
  }
  v4 = ContentAlign & 0xC;
  if ( v4 )
  {
    if ( v4 == 4 )
    {
      return v2 | 0x10;
    }
    else if ( v4 == 8 )
    {
      return v2 | 0x20;
    }
  }
  return v2;
}
