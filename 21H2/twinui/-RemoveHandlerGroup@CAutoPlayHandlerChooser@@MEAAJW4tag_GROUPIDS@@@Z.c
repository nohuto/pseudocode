/*
 * XREFs of ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MEAAJW4tag_GROUPIDS@@@Z @ 0x18016C140
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18016D4D8 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::RemoveHandlerGroup(DirectUI::Element **a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  int v10; // eax
  int v11; // edx
  int v12; // eax

  v2 = a2;
  v4 = 0;
  v5 = StrToID(off_18048EA90[a2]);
  Descendent = DirectUI::Element::FindDescendent(a1[29], v5);
  v7 = StrToID(off_18048EAC0[v2]);
  v8 = DirectUI::Element::FindDescendent(a1[29], v7);
  v9 = v8;
  if ( Descendent )
  {
    if ( v8 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      v4 = v10;
      if ( v10 >= 0 )
      {
        v4 = DirectUI::Element::RemoveAll(v9);
        if ( v4 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          v4 = v12;
          if ( v12 >= 0 )
            return (unsigned int)CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(
                                   (CAutoPlayHandlerChooser *)a1,
                                   v11);
        }
      }
    }
  }
  return (unsigned int)v4;
}
