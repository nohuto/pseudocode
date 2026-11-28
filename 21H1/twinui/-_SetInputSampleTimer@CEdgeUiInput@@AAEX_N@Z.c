/*
 * XREFs of ?_SetInputSampleTimer@CEdgeUiInput@@AAEX_N@Z @ 0x10237426
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AAEX_N@Z @ 0x102373DA (-_SetInputObservation@CEdgeUiInput@@AAEX_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CEdgeUiInput::_SetInputSampleTimer(CEdgeUiInput *this, bool a2)
{
  int v3; // eax
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  v3 = *((_DWORD *)this + 24);
  if ( a2 )
  {
    if ( !v3 )
      *((_DWORD *)this + 24) = SetTimer((HWND)*((_DWORD *)this + 18), 0xC800000001uLL, 0, (TIMERPROC)HIDWORD(v4));
  }
  else if ( v3 )
  {
    LODWORD(v4) = 1;
    KillTimer(*((HWND *)this + 18), v4);
    *((_DWORD *)this + 24) = 0;
  }
}
