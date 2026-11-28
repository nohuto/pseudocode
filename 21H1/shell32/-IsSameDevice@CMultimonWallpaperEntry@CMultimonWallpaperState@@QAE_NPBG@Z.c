/*
 * XREFs of ?IsSameDevice@CMultimonWallpaperEntry@CMultimonWallpaperState@@QAE_NPBG@Z @ 0x69912CE9
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 * Callees:
 *     <none>
 */

bool __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::IsSameDevice(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        const unsigned __int16 *a2)
{
  _WORD *v3; // ecx
  bool v4; // cf
  unsigned __int16 v5; // dx
  int v6; // eax

  v3 = (_WORD *)((char *)this + 1172);
  while ( 1 )
  {
    v4 = *a2 < *v3;
    if ( *a2 != *v3 )
      break;
    if ( !*a2 )
      goto LABEL_6;
    v5 = a2[1];
    v4 = v5 < v3[1];
    if ( v5 != v3[1] )
      break;
    a2 += 2;
    v3 += 2;
    if ( !v5 )
    {
LABEL_6:
      v6 = 0;
      return v6 == 0;
    }
  }
  v6 = v4 ? -1 : 1;
  return v6 == 0;
}
