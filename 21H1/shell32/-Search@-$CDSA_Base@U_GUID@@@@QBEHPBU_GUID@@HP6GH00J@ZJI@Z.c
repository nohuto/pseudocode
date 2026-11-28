/*
 * XREFs of ?Search@?$CDSA_Base@U_GUID@@@@QBEHPBU_GUID@@HP6GH00J@ZJI@Z @ 0x69963EE6
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N3@Z @ 0x6999481E (-GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverla.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_s_CompareCLSID@CFSIconOverlayManager@@CGHPBU_GUID@@0J@Z @ 0x69ADD8EB (-_s_CompareCLSID@CFSIconOverlayManager@@CGHPBU_GUID@@0J@Z.c)
 */

int __thiscall CDSA_Base<_GUID>::Search(HDSA *this, struct _GUID *a2, int a3, int a4, int a5, int a6)
{
  HDSA v7; // edi
  int v8; // esi
  const struct _GUID *ItemPtr; // eax

  v7 = *this;
  if ( *this )
    v7 = *(HDSA *)v7;
  v8 = 0;
  if ( (int)v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !CFSIconOverlayManager::_s_CompareCLSID(a2, ItemPtr, 0) )
      break;
    if ( ++v8 >= (int)v7 )
      return -1;
  }
  return v8;
}
