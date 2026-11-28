/*
 * XREFs of ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7AD0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8440 (-WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB (-Save@CSlideshowSettings@@QAEJXZ.c)
 *     ?SendSlideshowMessage@@YGJIIJPAJ@Z @ 0x69CFB2AC (-SendSlideshowMessage@@YGJIIJPAJ@Z.c)
 */

int __thiscall CSlideshowSettings::Apply(CSlideshowSettings *this, bool a2)
{
  unsigned int v2; // ecx
  int v3; // esi
  LPARAM v5; // [esp-4h] [ebp-10h]
  LPARAM lParam; // [esp+4h] [ebp-8h] BYREF

  v3 = CSlideshowSettings::Save(this);
  if ( !v3 )
  {
    HIDWORD(lParam) = 0;
    if ( a2 )
    {
      v3 = SendSlideshowMessage(v2, (unsigned int)&lParam + 4, SHIDWORD(v5), (int *)lParam);
      if ( v3 < 0 )
        return v3;
      v3 = HIDWORD(lParam);
    }
    if ( v3 >= 0 )
    {
      lParam = 0LL;
      LODWORD(v5) = &lParam;
      EnumWindows(UpdatePersonalizationWindowsProc, v5);
    }
  }
  return v3;
}
