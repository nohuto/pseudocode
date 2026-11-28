/*
 * XREFs of ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1805880D0
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180096080 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180588A88 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

int __fastcall CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(CSlideshowWorker **a1)
{
  CSlideshowWorker *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CSlideshowWorker::Release(v1);
  return (int)v1;
}
