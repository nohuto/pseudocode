/*
 * XREFs of ?DUI_IsDragDelta@@YGHPAUMouseDragEvent@DirectUI@@@Z @ 0x103E1D3E
 * Callers:
 *     ?_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z @ 0x103C4EC9 (-_OnMouseEvent@CTransportControlsElement@@QAEXPAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall DUI_IsDragDelta(int *this)
{
  int v2; // esi
  int v3; // esi
  BOOL result; // eax

  v2 = abs32(this[10]);
  result = 1;
  if ( v2 <= GetSystemMetrics(68) )
  {
    v3 = abs32(this[11]);
    if ( v3 <= GetSystemMetrics(69) )
      return 0;
  }
  return result;
}
