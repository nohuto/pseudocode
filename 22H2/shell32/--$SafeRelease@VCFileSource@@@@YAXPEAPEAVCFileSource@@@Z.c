/*
 * XREFs of ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804F4410
 * Callers:
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804F5960 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804F5B60 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804F5EA0 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804F6784 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805880F4 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180588214 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?EstimatePersistCount@CSlideshowWorker@@QEAAJXZ @ 0x1805882EC (-EstimatePersistCount@CSlideshowWorker@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1805883E8 (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589F8C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058AC94 (-Release@CFileSource@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CFileSource>(CFileSource **a1)
{
  CFileSource *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CFileSource::Release(v1);
  return (int)v1;
}
