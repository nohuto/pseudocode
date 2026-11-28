/*
 * XREFs of ?s_WndProc@CTypeAheadFramework@@CGJPAUHWND__@@IIJ@Z @ 0x69CAB3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z @ 0x69CAB368 (-s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z.c)
 */

int __userpurge CTypeAheadFramework::s_WndProc@<eax>(int a1@<edi>, HWND hWnd, UINT a3, WPARAM a4, LPARAM a5)
{
  UINT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  if ( a3 == 2 )
  {
    LODWORD(_FFFFFFFC) = 1;
    KillTimer(hWnd, _FFFFFFFC);
  }
  else if ( a3 == 275 && CTypeAheadFramework::s_OnTimer(a4, hWnd, a1) >= 0 )
  {
    return 0;
  }
  return DefWindowProcW(hWnd, a3, a4, a5);
}
