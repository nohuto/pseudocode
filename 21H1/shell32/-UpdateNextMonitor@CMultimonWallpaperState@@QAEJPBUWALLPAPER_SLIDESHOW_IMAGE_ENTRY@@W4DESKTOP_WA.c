/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x69C8CED2
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QBE?AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z @ 0x69C8C0DF (-GetImageOrientation@CMultimonWallpaperState@@QBE-AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG_N@Z @ 0x69C8E9CC (-_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PB.c)
 *     ?s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C8F44B (-s_AutoFeaturesEnabled@CWallpaperRenderer@@SG_NW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

int __thiscall CMultimonWallpaperState::UpdateNextMonitor(int this, int *a2, int a3, int a4)
{
  int ImageOrientation; // ebx
  const unsigned __int16 *NextMonitor; // esi
  int v7; // ebx
  CTranscodedImage *Ptr; // eax
  INT_PTR v10; // [esp-4h] [ebp-18h]
  INT_PTR v11; // [esp-4h] [ebp-18h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-14h]
  unsigned int v13; // [esp+4h] [ebp-10h]
  int v14; // [esp+Ch] [ebp-8h]
  unsigned __int16 *v15; // [esp+10h] [ebp-4h]

  ImageOrientation = 0;
  if ( (unsigned __int8)CWallpaperRenderer::s_AutoFeaturesEnabled(a3) )
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation(this, a2, 0);
  v14 = *(_DWORD *)(this + 308);
  v15 = (unsigned __int16 *)a2 + 5;
  NextMonitor = (const unsigned __int16 *)CMultimonWallpaperState::_GetNextMonitor(
                                            this,
                                            v14,
                                            ImageOrientation,
                                            0,
                                            (char *)a2 + 10,
                                            a4);
  if ( (int)NextMonitor < 0 )
  {
    NextMonitor = (const unsigned __int16 *)CMultimonWallpaperState::_GetNextMonitor(
                                              this,
                                              v14,
                                              ImageOrientation,
                                              1,
                                              v15,
                                              a4);
    if ( (int)NextMonitor < 0 )
      NextMonitor = (const unsigned __int16 *)CMultimonWallpaperState::_GetNextMonitor(
                                                this,
                                                v14,
                                                ImageOrientation,
                                                2,
                                                v15,
                                                a4);
  }
  v7 = -2147467259;
  if ( (int)NextMonitor >= 0 )
  {
    LODWORD(v10) = NextMonitor;
    Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v10);
    v7 = CTranscodedImage::Init(Ptr, v15, 0, 0, 1);
    if ( v7 >= 0 )
    {
      LODWORD(v11) = NextMonitor;
      *((_DWORD *)g_pfn_DPA_GetPtr(*(HDPA *)this, v11) + 361) = 0;
      *(_DWORD *)(this + 308) = NextMonitor;
      SHRegSetDWORD(L"Control Panel\\Desktop", HKEY_CURRENT_USER, (const WCHAR *)&stru_69840C90, NextMonitor, v12, v13);
    }
  }
  return v7;
}
