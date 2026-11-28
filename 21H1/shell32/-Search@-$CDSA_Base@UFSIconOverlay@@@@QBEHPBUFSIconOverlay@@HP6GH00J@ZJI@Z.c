/*
 * XREFs of ?Search@?$CDSA_Base@UFSIconOverlay@@@@QBEHPBUFSIconOverlay@@HP6GH00J@ZJI@Z @ 0x69901EE9
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 * Callees:
 *     ?CompareIconOverlayCLSID@CFSIconOverlayManager@@CGHPBUFSIconOverlay@@0J@Z @ 0x69901F30 (-CompareIconOverlayCLSID@CFSIconOverlayManager@@CGHPBUFSIconOverlay@@0J@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CDSA_Base<FSIconOverlay>::Search(HDSA *this, struct FSIconOverlay *a2, int a3, int a4, int a5, int a6)
{
  int v7; // edi
  int v8; // esi
  const struct FSIconOverlay *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct FSIconOverlay *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !CFSIconOverlayManager::CompareIconOverlayCLSID(a2, ItemPtr, 0) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
