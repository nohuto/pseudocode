/*
 * XREFs of _GetTopAncestorInSameThread@4 @ 0x69CD38FF
 * Callers:
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     <none>
 */

HWND __thiscall GetTopAncestorInSameThread(HWND hWnd)
{
  HWND v1; // edi
  HWND Ancestor; // esi
  DWORD WindowThreadProcessId; // ebx

  v1 = hWnd;
  Ancestor = GetAncestor(hWnd, 1u);
  WindowThreadProcessId = GetWindowThreadProcessId(v1, 0);
  while ( Ancestor && WindowThreadProcessId == GetWindowThreadProcessId(Ancestor, 0) )
  {
    v1 = Ancestor;
    Ancestor = GetAncestor(Ancestor, 1u);
  }
  return v1;
}
