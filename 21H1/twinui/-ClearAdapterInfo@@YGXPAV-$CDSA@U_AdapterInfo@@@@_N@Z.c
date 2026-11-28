/*
 * XREFs of ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E
 * Callers:
 *     ?GetAvailableDisplayInformation@@YGJPA_N000@Z @ 0x103D40FD (-GetAvailableDisplayInformation@@YGJPA_N000@Z.c)
 *     ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5 (-_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV-$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x10115970 (_DSA_Destroy@4.c)
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QAEHXZ @ 0x102C289A (-Destroy@-$CDSA_Base@U_AdapterInfo@@@@QAEHXZ.c)
 *     ?GetItemCount@?$CDSA_Base@U_AdapterInfo@@@@QBEHXZ @ 0x1030BB57 (-GetItemCount@-$CDSA_Base@U_AdapterInfo@@@@QBEHXZ.c)
 *     _DSA_DeleteAllItems@4 @ 0x103D7E10 (_DSA_DeleteAllItems@4.c)
 */

int __fastcall ClearAdapterInfo(HDSA *a1, char a2)
{
  int i; // edi
  int result; // eax
  HDSA *v5; // ecx
  HDSA *ItemPtr; // eax
  HDSA *v7; // esi

  for ( i = 0; ; ++i )
  {
    result = CDSA_Base<_AdapterInfo>::GetItemCount(a1);
    if ( i >= result )
      break;
    ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(*a1, i);
    v7 = ItemPtr;
    if ( ItemPtr )
    {
      if ( ItemPtr[2] )
        DSA_DeleteAllItems(ItemPtr[2]);
      if ( v7[3] )
        DSA_DeleteAllItems(v7[3]);
      if ( a2 )
      {
        if ( v7[2] )
        {
          DSA_Destroy(v7[2]);
          v7[2] = 0;
        }
        if ( v7[3] )
        {
          DSA_Destroy(v7[3]);
          v7[3] = 0;
        }
      }
      v7[4] = 0;
      *((_BYTE *)v7 + 20) = 0;
    }
  }
  if ( a2 )
    return CDSA_Base<_AdapterInfo>::Destroy(v5);
  return result;
}
