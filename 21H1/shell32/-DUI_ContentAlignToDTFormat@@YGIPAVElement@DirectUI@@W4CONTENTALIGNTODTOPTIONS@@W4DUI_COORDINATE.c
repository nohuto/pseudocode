/*
 * XREFs of ?DUI_ContentAlignToDTFormat@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1C17
 * Callers:
 *     ?DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1DA4 (-DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYST.c)
 * Callees:
 *     ?DUI_TransformContentAlign@@YGHPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x69CF21D4 (-DUI_TransformContentAlign@@YGHPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 */

int __thiscall DUI_ContentAlignToDTFormat(DirectUI::Element *this, int a2)
{
  int ContentAlign; // eax
  __int16 v4; // dx
  int result; // eax
  int v6; // ecx

  ContentAlign = DirectUI::Element::GetContentAlign(this);
  v4 = DUI_TransformContentAlign(this, ContentAlign, 1);
  result = 0;
  if ( (v4 & 3) != 0 )
  {
    if ( (v4 & 3) == 1 )
    {
      result = 1;
    }
    else if ( (v4 & 3) == 2 )
    {
      result = 2;
    }
  }
  v6 = v4 & 0xC;
  if ( (v4 & 0xC) != 0 )
  {
    switch ( v6 )
    {
      case 4:
        result |= 0x24u;
        break;
      case 8:
        result |= 0x28u;
        break;
      case 12:
        result |= 0x10u;
        break;
    }
  }
  else
  {
    result |= 0x20u;
  }
  if ( (v4 & 0x200) != 0 )
    return result | 0x2000;
  return result;
}
