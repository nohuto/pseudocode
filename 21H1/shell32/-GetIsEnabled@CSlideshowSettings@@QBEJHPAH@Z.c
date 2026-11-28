/*
 * XREFs of ?GetIsEnabled@CSlideshowSettings@@QBEJHPAH@Z @ 0x6995E718
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?LightRefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7B80 (-LightRefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ @ 0x6995E746 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ.c)
 */

int __thiscall CSlideshowSettings::GetIsEnabled(CSlideshowSettings *this, int a2, int *a3)
{
  int v4; // eax
  int v5; // esi

  v4 = CSlideshowSettings::s_PolicyAllowsSlideshow();
  v5 = v4;
  if ( v4 )
  {
    if ( v4 >= 0 )
    {
      v5 = 0;
      *a3 = 0;
    }
  }
  else
  {
    *a3 = (*((_DWORD *)this + 4) >> 2) & 1;
  }
  return v5;
}
