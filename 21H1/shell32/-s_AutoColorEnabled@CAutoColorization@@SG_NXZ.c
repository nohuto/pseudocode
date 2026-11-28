/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SG_NXZ @ 0x699166F8
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ.c)
 *     ??0CAutoColorization@@QAE@XZ @ 0x69914E13 (--0CAutoColorization@@QAE@XZ.c)
 *     ?ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z @ 0x69C8B21C (-ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C8BF3A (-GetImageColorizationColor@CAutoColorization@@QAEJPAKPAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __stdcall CAutoColorization::s_AutoColorEnabled()
{
  char v0; // bl
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( SHRegGetBOOLWithREGSAM((HKEY)&stru_69841618, 0, v3, v2, *(int **)v3) >= 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
