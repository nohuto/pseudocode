/*
 * XREFs of ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x69915ED2
 * Callers:
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x69915F6A (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __fastcall ClearAdapterInfo(HDSA *a1, char a2)
{
  int i; // ebx
  int result; // eax
  HDSA *ItemPtr; // eax
  HDSA *v6; // esi

  for ( i = 0; ; ++i )
  {
    result = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a1);
    if ( i >= result )
      break;
    ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(*a1, i);
    v6 = ItemPtr;
    if ( ItemPtr )
    {
      if ( ItemPtr[2] )
        DSA_DeleteAllItems(ItemPtr[2]);
      if ( v6[3] )
        DSA_DeleteAllItems(v6[3]);
      if ( a2 )
      {
        if ( v6[2] )
        {
          DSA_Destroy(v6[2]);
          v6[2] = 0;
        }
        if ( v6[3] )
        {
          DSA_Destroy(v6[3]);
          v6[3] = 0;
        }
      }
      v6[4] = 0;
      *((_BYTE *)v6 + 20) = 0;
    }
  }
  if ( a2 )
  {
    if ( *a1 )
    {
      result = DSA_Destroy(*a1);
      *a1 = 0;
    }
  }
  return result;
}
