/*
 * XREFs of ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800914E0
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x1800913F0 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z @ 0x1801089FC (-_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<_GUID>::Search(HDSA *a1, const struct _GUID *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  const struct _GUID *ItemPtr; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*a1, v5);
    if ( !(unsigned int)CFSIconOverlayManager::_s_CompareCLSID(a2, ItemPtr, 0LL) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
