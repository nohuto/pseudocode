/*
 * XREFs of ?UpdateStyleSheets@CAppListTileFactory@@UAGJPAVElement@DirectUI@@@Z @ 0x102B4080
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@W3AGJPAVElement@DirectUI@@@Z @ 0x1015D320 (-UpdateStyleSheets@CAppListTileFactory@@W3AGJPAVElement@DirectUI@@@Z.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@W7AGJPAVElement@DirectUI@@@Z @ 0x1015D330 (-UpdateStyleSheets@CAppListTileFactory@@W7AGJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0 (-UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z.c)
 */

int __thiscall CAppListTileFactory::UpdateStyleSheets(
        void *ecx0,
        CAppListTileFactory *this,
        struct DirectUI::Element *a3)
{
  double v3; // st7
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax

  v3 = *((float *)this + 9);
  if ( 0.0 == v3 )
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((int)ecx0);
  else
    ScaleFactorForPart = (int)(v3 * 100.0 + 0.5);
  return CDUIResourceManager::UpdateSheets((CDUIResourceManager *)&g_DUIresmgrTileUIFactory, ScaleFactorForPart, a3);
}
