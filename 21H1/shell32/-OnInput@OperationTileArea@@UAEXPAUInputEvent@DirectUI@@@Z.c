/*
 * XREFs of ?OnInput@OperationTileArea@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69B1F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69B27ACA (-_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __thiscall OperationTileArea::OnInput(OperationTileArea *this, struct DirectUI::InputEvent *a2)
{
  int v3; // eax

  if ( *((_DWORD *)a2 + 2) == 1 && *((_DWORD *)a2 + 3) == 1 && !*((_DWORD *)a2 + 4) )
  {
    v3 = *((unsigned __int16 *)a2 + 12);
    if ( v3 == 34 || v3 == 33 )
      OperationTileArea::_OnPageUpDown(this, a2);
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::Element::OnInput(this, a2);
}
