/*
 * XREFs of ?_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z @ 0x102F39DC
 * Callers:
 *     ?_SendLockStateChanged@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7601 (-_SendLockStateChanged@NotesManager@@AAEJPAUHWND__@@@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z @ 0x102F7662 (-_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z @ 0x102F76CA (-_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall NotesManager::_GetProcessIdFromWindow(HWND a1, DWORD *a2)
{
  int v3; // edi

  v3 = 0;
  *a2 = 0;
  GetWindowThreadProcessId(a1, a2);
  if ( !*a2 )
    return -2147467259;
  return v3;
}
