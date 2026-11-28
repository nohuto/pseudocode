/*
 * XREFs of ?HasLastNotifiedSpatialData@ViewInfo@NotesManager@@QBE_NXZ @ 0x102E2115
 * Callers:
 *     ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AAE_NPAUIApplicationFrameWrapper@@@Z @ 0x102F57F5 (-_HaveSetViewInitialSizeAndPosition@NotesManager@@AAE_NPAUIApplicationFrameWrapper@@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 * Callees:
 *     <none>
 */

char __thiscall NotesManager::ViewInfo::HasLastNotifiedSpatialData(NotesManager::ViewInfo *this)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)this + 6) || *((_DWORD *)this + 7) || *((_DWORD *)this + 4) || *((_DWORD *)this + 5) )
    return 1;
  return result;
}
