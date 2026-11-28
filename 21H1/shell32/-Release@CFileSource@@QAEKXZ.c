/*
 * XREFs of ?Release@CFileSource@@QAEKXZ @ 0x69CF9982
 * Callers:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z @ 0x69C88990 (-GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z.c)
 *     ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D (-Reset@CModifiedState@@QAEXXZ.c)
 *     ?SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z @ 0x69C891F6 (-SetSlideshow@CModifiedState@@QAEJPAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ @ 0x69C89918 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C8A05C (-_SetSlideshowOptions@CDesktopWallpaper@@AAEJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ??1CSlideshowWorker@@AAE@XZ @ 0x69CF778A (--1CSlideshowWorker@@AAE@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D (-EstimatePersistCount@CSlideshow@@QAEJXZ.c)
 *     ?EstimatePersistCount@CSlideshowWorker@@QAEJXZ @ 0x69CF78B0 (-EstimatePersistCount@CSlideshowWorker@@QAEJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7A10 (-GetSlideshow@CSlideshowWorker@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7AD0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7F50 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z @ 0x69CF8029 (-SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ @ 0x69CF89AA (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AAE_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z @ 0x69CFA49F (-s_CreateFromShellItems@CFileSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@PAPAV1@@Z.c)
 *     ??1CSlideshowSettings@@QAE@XZ @ 0x69CFACAC (--1CSlideshowSettings@@QAE@XZ.c)
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 * Callees:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ @ 0x69CF9943 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QAEKXZ.c)
 */

signed __int32 __thiscall CFileSource::Release(CFileSource *this)
{
  signed __int32 v2; // edi
  volatile signed __int32 *v3; // ecx
  volatile signed __int32 *v4; // ecx
  HANDLE ProcessHeap; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 1));
    v3 = (volatile signed __int32 *)*((_DWORD *)this + 2);
    if ( v3 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v3);
    v4 = (volatile signed __int32 *)*((_DWORD *)this + 3);
    if ( v4 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
