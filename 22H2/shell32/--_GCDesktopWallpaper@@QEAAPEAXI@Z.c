/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800A8804
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18009AB50 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800A81DC (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18009B624 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x18009B77C (-Release@CSlideshow@@QEAAKXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18009D684 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  unsigned int v2; // edx
  CSlideshow *v3; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  CDesktopWallpaper::RevokeClassObject(this);
  v3 = (CSlideshow *)*((_QWORD *)this + 130);
  *((_QWORD *)this + 130) = 0LL;
  if ( v3 )
    CSlideshow::Release(v3, v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x448);
  return this;
}
