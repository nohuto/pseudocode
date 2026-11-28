/*
 * XREFs of ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MAEJW4tag_GROUPIDS@@@Z @ 0x101CBD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::RemoveHandlerGroup(DirectUI::Element **this, int a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // eax
  DirectUI::Element *v8; // esi
  int v9; // ecx

  v3 = 0;
  v4 = StrToID(off_100249C8[a2]);
  Descendent = DirectUI::Element::FindDescendent(this[44], v4);
  v6 = StrToID(off_100249B0[a2]);
  v7 = DirectUI::Element::FindDescendent(this[44], v6);
  v8 = v7;
  if ( Descendent )
  {
    if ( v7 )
    {
      v3 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v3 >= 0 )
      {
        v3 = DirectUI::Element::RemoveAll(v8);
        if ( v3 >= 0 )
        {
          v3 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v3 >= 0 )
            return CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v9);
        }
      }
    }
  }
  return v3;
}
