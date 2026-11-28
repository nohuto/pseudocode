/*
 * XREFs of ?MatchesOrientation@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4IMAGE_ORIENTATION@@@Z @ 0x69C8C7ED
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG_N@Z @ 0x69C8E9CC (-_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PB.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z @ 0x69C8EE22 (-_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::MatchesOrientation(_DWORD *this, int a2)
{
  char result; // al

  result = 0;
  if ( this[360] && (!a2 || a2 == this[362]) )
    return 1;
  return result;
}
