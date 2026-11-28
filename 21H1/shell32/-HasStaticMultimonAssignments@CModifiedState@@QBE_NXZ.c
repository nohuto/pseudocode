/*
 * XREFs of ?HasStaticMultimonAssignments@CModifiedState@@QBE_NXZ @ 0x69C88E42
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z @ 0x69C89978 (-_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z.c)
 */

bool __thiscall CModifiedState::HasStaticMultimonAssignments(int **this)
{
  bool v2; // sf
  int *v3; // eax
  int v4; // eax

  v2 = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, &pszSubIdList) < 0;
  v3 = this[2];
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  return v4 - !v2 > 0;
}
