/*
 * XREFs of ?DUI_TransformContentAlign@@YGHPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x69CF21D4
 * Callers:
 *     ?DUI_ContentAlignToDTFormat@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1C17 (-DUI_ContentAlignToDTFormat@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATE.c)
 *     ?_ExecSimpleDialogThreadProc@@YGKPAX@Z @ 0x69D0E7E0 (-_ExecSimpleDialogThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall DUI_TransformContentAlign(DirectUI::Element *this, unsigned int a2, int a3)
{
  unsigned int result; // eax

  if ( !a3 || !DirectUI::Element::IsRTL(this) )
    return a2;
  result = a2;
  if ( (a2 & 3) == 0 )
    return a2 & 0xFFFFFFFC | 2;
  if ( (a2 & 3) == 2 )
    return a2 & 0xFFFFFFFC;
  return result;
}
