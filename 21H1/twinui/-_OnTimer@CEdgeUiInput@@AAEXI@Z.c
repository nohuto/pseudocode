/*
 * XREFs of ?_OnTimer@CEdgeUiInput@@AAEXI@Z @ 0x102372CB
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 * Callees:
 *     ?_SampleInput@CEdgeUiInput@@AAEXXZ @ 0x1023737E (-_SampleInput@CEdgeUiInput@@AAEXXZ.c)
 *     ?_SetTemporaryDisableTimer@CEdgeUiInput@@AAEX_NI@Z @ 0x10237469 (-_SetTemporaryDisableTimer@CEdgeUiInput@@AAEX_NI@Z.c)
 */

void __thiscall CEdgeUiInput::_OnTimer(CEdgeUiInput *this, unsigned int a2)
{
  if ( a2 == *((_DWORD *)this + 24) )
  {
    CEdgeUiInput::_SampleInput(this);
  }
  else if ( a2 == *((_DWORD *)this + 25) )
  {
    CEdgeUiInput::_SetTemporaryDisableTimer(this, 0, 0);
  }
}
