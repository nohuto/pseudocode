/*
 * XREFs of ?CanBeVisibleForInputObservation@CEdgeUiInput@@UAG_NW4EDGEUI_INDEX@@@Z @ 0x10235BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CEdgeUiInput::CanBeVisibleForInputObservation(int a1, int a2)
{
  char v2; // cl
  bool v3; // zf

  v2 = 0;
  switch ( *(_DWORD *)(a1 + 56) )
  {
    case 2:
      if ( a2 == 3 )
        return 1;
      v3 = a2 == 5;
      goto LABEL_17;
    case 3:
      if ( a2 == 2 || a2 == 6 || a2 == 5 )
        return 1;
      v3 = a2 == 7;
      goto LABEL_17;
    case 4:
    case 5:
    case 6:
    case 7:
      if ( a2 == 2 )
        return 1;
      v3 = a2 == 3;
LABEL_17:
      if ( !v3 )
        return v2;
      return 1;
    case 8:
      return a2 == 2;
  }
  return v2;
}
