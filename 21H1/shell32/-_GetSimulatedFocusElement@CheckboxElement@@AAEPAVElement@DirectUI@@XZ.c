/*
 * XREFs of ?_GetSimulatedFocusElement@CheckboxElement@@AAEPAVElement@DirectUI@@XZ @ 0x69C2EE9F
 * Callers:
 *     ?OnInput@CheckboxElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C2E2D0 (-OnInput@CheckboxElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall CheckboxElement::_GetSimulatedFocusElement(CheckboxElement *this)
{
  struct DirectUI::Element *result; // eax
  unsigned __int16 v3; // ax

  result = (struct DirectUI::Element *)*((_DWORD *)this + 40);
  if ( !result )
  {
    if ( *((_DWORD *)this + 41) )
    {
      v3 = StrToID(*((_DWORD *)this + 41));
      result = DirectUI::Element::FindDescendent(this, v3);
      *((_DWORD *)this + 40) = result;
    }
  }
  return result;
}
