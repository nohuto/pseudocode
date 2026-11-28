/*
 * XREFs of ?ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z @ 0x10244B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102456CF (-_DragPopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102459B6 (-_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245BFF (-_Show@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E64 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

int __stdcall CMiracastBannerExperienceManager::ObservedMouseMove(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        unsigned __int16 a3,
        struct tagPOINT a4)
{
  char v4; // dl
  bool v5; // al
  LONG v6; // esi

  if ( !*((_BYTE *)this + 135) )
  {
    if ( *((_BYTE *)this + 137) )
    {
      CMiracastBannerExperienceManager::_DragPopup((CMiracastBannerExperienceManager *)((char *)this - 8), a2.x);
    }
    else
    {
      if ( !*((_BYTE *)this + 138) )
        goto LABEL_7;
      CMiracastBannerExperienceManager::_ResizePopup((CMiracastBannerExperienceManager *)((char *)this - 8), a2.x);
    }
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 8));
  }
LABEL_7:
  if ( !*((_BYTE *)this + 134) )
  {
    v4 = 0;
    v5 = 0;
    if ( a2.x >= *((_DWORD *)this + 42) )
    {
      if ( a2.x <= *((_DWORD *)this + 44) )
      {
        v6 = *((_DWORD *)this + 43);
        if ( a2.y >= v6 )
          v5 = a2.y <= v6 + *((_DWORD *)this + 54);
      }
      if ( a2.x >= *((_DWORD *)this + 42)
        && a2.x <= *((_DWORD *)this + 44)
        && a2.y >= *((_DWORD *)this + 43)
        && a2.y <= *((_DWORD *)this + 45) )
      {
        v4 = 1;
      }
    }
    if ( *((_BYTE *)this + 135) )
    {
      if ( v5 )
      {
        CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 8));
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 8));
      }
    }
    else if ( !v4 )
    {
      CSingleViewShellExperience::Hide((int)this + 264, a2.y);
      *((_BYTE *)this + 135) = 1;
    }
  }
  return 0;
}
