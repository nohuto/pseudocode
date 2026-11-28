/*
 * XREFs of ?_SetTemporaryDisableTimer@CEdgeUiInput@@AAEX_NI@Z @ 0x10237469
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?_OnTimer@CEdgeUiInput@@AAEXI@Z @ 0x102372CB (-_OnTimer@CEdgeUiInput@@AAEXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CEdgeUiInput::_SetTemporaryDisableTimer(CEdgeUiInput *this, bool a2, unsigned int a3)
{
  int v4; // eax
  UINT_PTR v5; // [esp-Ch] [ebp-10h]
  UINT_PTR v6; // [esp-4h] [ebp-8h]

  if ( a2 )
  {
    HIDWORD(v5) = a3;
    LODWORD(v5) = 2;
    v4 = SetTimer((HWND)*((_DWORD *)this + 18), v5, 0, (TIMERPROC)HIDWORD(v6));
    *((_DWORD *)this + 25) = v4;
    if ( v4 )
      SHSetWindowBits(*((_DWORD *)this + 18), -20, 32, 32);
  }
  else if ( *((_DWORD *)this + 25) )
  {
    LODWORD(v6) = 1;
    KillTimer(*((HWND *)this + 18), v6);
    *((_DWORD *)this + 25) = 0;
    SHSetWindowBits(*((_DWORD *)this + 18), -20, 32, 0);
  }
}
