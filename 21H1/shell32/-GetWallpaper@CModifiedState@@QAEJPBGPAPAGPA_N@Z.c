/*
 * XREFs of ?GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z @ 0x69C88CBD
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC (-_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z @ 0x69C89978 (-_FindEntryForMonitor@CModifiedState@@ABEHPBG@Z.c)
 */

int __userpurge CModifiedState::GetWallpaper@<eax>(
        struct _DPA **this@<ecx>,
        unsigned int a2@<edi>,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        bool *a5)
{
  const unsigned __int16 *v5; // eax
  int v6; // ebx
  int EntryForMonitor; // ecx
  const unsigned __int16 *Ptr; // edx
  unsigned int v10; // kr00_4
  struct _DPA *v12; // [esp-Ch] [ebp-14h]

  v5 = a3;
  v6 = 1;
  if ( !a3 )
    v5 = &pszSubIdList;
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, v5);
  if ( EntryForMonitor < 0 )
  {
    *a5 = 0;
  }
  else
  {
    v12 = this[2];
    *a5 = 1;
    Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v12, __SPAIR64__(a2, EntryForMonitor));
    v10 = wcslen(Ptr);
    return _AllocStringWorker<CTCoAllocPolicy>(Ptr, v10, v10, (char **)a4);
  }
  return v6;
}
