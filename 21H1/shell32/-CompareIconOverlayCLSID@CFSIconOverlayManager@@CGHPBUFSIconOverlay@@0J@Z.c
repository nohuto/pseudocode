/*
 * XREFs of ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CGHPBUFSIconOverlay@@0J@Z @ 0x69901F30
 * Callers:
 *     ?Search@?$CDSA_Base@UFSIconOverlay@@@@QBEHPBUFSIconOverlay@@HP6GH00J@ZJI@Z @ 0x69901EE9 (-Search@-$CDSA_Base@UFSIconOverlay@@@@QBEHPBUFSIconOverlay@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __stdcall CFSIconOverlayManager::CompareIconOverlayCLSID(
        const struct FSIconOverlay *a1,
        const struct FSIconOverlay *a2,
        int a3)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 16;
  return memcmp((char *)a1 + 4, (char *)a2 + 4, _FFFFFFFC) != 0;
}
