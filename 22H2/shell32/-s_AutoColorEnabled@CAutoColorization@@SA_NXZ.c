/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180098308
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180098154 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x180098180 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804F48C0 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804FFD48 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180500600 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char CAutoColorization::s_AutoColorEnabled(void)
{
  int BOOLWithREGSAM; // eax
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v3);
  v1 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return v3 != 0;
  return v1;
}
