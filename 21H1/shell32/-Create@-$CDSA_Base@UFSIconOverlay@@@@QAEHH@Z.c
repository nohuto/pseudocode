/*
 * XREFs of ?Create@?$CDSA_Base@UFSIconOverlay@@@@QAEHH@Z @ 0x69901B08
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverl.c)
 *     ?_InitializeHdsaIconOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x69901AEF (-_InitializeHdsaIconOverlays@CFSIconOverlayManager@@AAEJXZ.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<FSIconOverlay>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(556, cItemGrow);
  *this = v3;
  return v3 != 0;
}
