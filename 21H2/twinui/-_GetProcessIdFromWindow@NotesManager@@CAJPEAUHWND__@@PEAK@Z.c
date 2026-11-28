/*
 * XREFs of ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802E5260
 * Callers:
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E8F04 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E8F84 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1802E9014 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_GetProcessIdFromWindow(HWND a1, unsigned int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  *a2 = 0;
  GetWindowThreadProcessId(a1, a2);
  if ( !*a2 )
    return (unsigned int)-2147467259;
  return v2;
}
