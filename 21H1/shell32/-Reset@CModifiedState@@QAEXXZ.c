/*
 * XREFs of ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

void __thiscall CModifiedState::Reset(CModifiedState *this)
{
  CFileSource *v2; // ecx

  v2 = (CFileSource *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v2 )
    CFileSource::Release(v2);
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  g_pfn_DPA_EnumCallback(*((HDPA *)this + 2), DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>, 0);
  if ( *((_DWORD *)this + 2) )
    g_pfn_DPA_DeleteAllPtrs(*((HDPA *)this + 2));
  g_pfn_DPA_EnumCallback(*((HDPA *)this + 3), DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>, 0);
  if ( *((_DWORD *)this + 3) )
    g_pfn_DPA_DeleteAllPtrs(*((HDPA *)this + 3));
  *((_DWORD *)this + 8) = 0;
}
