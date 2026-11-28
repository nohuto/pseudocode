/*
 * XREFs of ?_InitializeHdsaIconOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x69901AEF
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69901A35 (-CreateInstance@CFSIconOverlayManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QAEHH@Z @ 0x69901B08 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QAEHH@Z.c)
 */

int __thiscall CFSIconOverlayManager::_InitializeHdsaIconOverlays(CFSIconOverlayManager *this)
{
  return CDSA_Base<FSIconOverlay>::Create(10) != 0 ? 0 : -2147024882;
}
