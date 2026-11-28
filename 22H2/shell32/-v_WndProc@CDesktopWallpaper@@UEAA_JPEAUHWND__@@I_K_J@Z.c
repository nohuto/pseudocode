/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180096080
 * Callers:
 *     <none>
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC44 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x180096220 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18009B818 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18011313C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     ??$SpotlightToastStatus@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z @ 0x18013A80C (--$SpotlightToastStatus@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault@@@details@wil@@QEAA_NXZ @ 0x180143B30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefau.c)
 *     ?SendSpotlightToast@@YAJPEAUHWND__@@H@Z @ 0x18014E02C (-SendSpotlightToast@@YAJPEAUHWND__@@H@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F6594 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1805880D0 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x18058C060 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

struct CSlideshowWorker *__fastcall CDesktopWallpaper::v_WndProc(
        HWND *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  CSlideshow *v10; // rcx
  char v11; // di
  bool v12; // bl
  struct CSlideshowWorker *v14[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+18h] BYREF

  v8 = -1LL;
  v14[0] = (struct CSlideshowWorker *)-1LL;
  switch ( a3 )
  {
    case 0x1Au:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
      {
        v9 = 26LL;
        return (struct CSlideshowWorker *)SHDefWindowProc(a2, v9, a4, a5);
      }
      break;
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
          break;
        case 2LL:
          KillTimer(this[1], 2uLL);
          v10 = (CSlideshow *)this[130];
          v11 = 0;
          if ( v10 )
          {
            v12 = 0;
            v14[0] = 0LL;
            if ( (unsigned int)CSlideshow::IsRunning(v10, v14)
              && (int)CSlideshowSettings::GetInterval((struct CSlideshowWorker *)((char *)v14[0] + 16), &v15) >= 0 )
            {
              v12 = v15 < 0x493E0;
            }
            CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(v14);
            if ( v12 )
              v11 = 1;
          }
          CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6), 0, v11);
          break;
        case 3LL:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
        default:
          if ( a4 == 4
            && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightToastForOnByDefault>::GetImpl'::`2'::impl) )
          {
            try
            {
              v15 = SendSpotlightToast(this[1], 4);
              DesktopWallpaperTelemetry::SpotlightToastStatus<long>(&v15);
            }
            catch ( ... )
            {
              v15 = -2147418113;
              DesktopWallpaperTelemetry::SpotlightToastStatus<long>(&v15);
              return v14[0];
            }
          }
          break;
      }
      break;
    case 0x464u:
      --*((_DWORD *)this + 19);
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      break;
    default:
      v9 = a3;
      return (struct CSlideshowWorker *)SHDefWindowProc(a2, v9, a4, a5);
  }
  return (struct CSlideshowWorker *)v8;
}
