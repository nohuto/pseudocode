/*
 * XREFs of ?_GetCornerOrEdge@CEdgeUiInput@@AAE?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x102364B8
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UAGJPAUIImmersiveApplication@@@Z @ 0x10236310 (-SimulateEdgeInput@CEdgeUiInput@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CEdgeUiInput::_GetCornerOrEdge(_DWORD *this, char a2)
{
  int v2; // ecx
  int result; // eax

  v2 = this[17];
  result = dword_10080ED0[v2];
  if ( a2 )
  {
    if ( v2 == 3 )
      return 4;
    if ( v2 != 2 )
      return result;
    return 5;
  }
  return result;
}
