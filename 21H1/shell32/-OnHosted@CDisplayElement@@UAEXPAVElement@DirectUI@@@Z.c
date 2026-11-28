/*
 * XREFs of ?OnHosted@CDisplayElement@@UAEXPAVElement@DirectUI@@@Z @ 0x698BEA70
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97 (-UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall CDisplayElement::OnHosted(CDisplayElement *this, struct DirectUI::Element *a2)
{
  struct IPropertyControlBase *v3; // [esp+0h] [ebp-4h]
  struct DirectUI::Element *savedregs; // [esp+4h] [ebp+0h]

  DirectUI::Element::OnHosted(this, a2);
  if ( *((_DWORD *)this + 36) )
    UpdatePropertyPosFlagsFromElement(v3, savedregs);
}
