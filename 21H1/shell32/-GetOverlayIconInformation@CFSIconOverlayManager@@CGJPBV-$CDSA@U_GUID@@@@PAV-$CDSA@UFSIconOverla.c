/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N3@Z @ 0x6999481E
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverl.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E (-Instance@CloudFileProvider@@KGPAV1@XZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QBEHPBU_GUID@@HP6GH00J@ZJI@Z @ 0x69963EE6 (-Search@-$CDSA_Base@U_GUID@@@@QBEHPBU_GUID@@HP6GH00J@ZJI@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 */

int __fastcall CFSIconOverlayManager::GetOverlayIconInformation(int a1, HDSA *a2, int *hdsa, char a4, char a5)
{
  HDSA *v5; // eax
  int v6; // edi
  int v7; // esi
  struct _GUID *ItemPtr; // esi
  _DWORD *v9; // ecx
  int v11; // [esp-10h] [ebp-7Ch]
  int v12; // [esp-Ch] [ebp-78h]
  int v13; // [esp-8h] [ebp-74h]
  int v14; // [esp-4h] [ebp-70h]
  int v16; // [esp+10h] [ebp-5Ch] BYREF
  int v17[21]; // [esp+14h] [ebp-58h] BYREF

  v5 = a2;
  v6 = 0;
  v7 = *hdsa;
  v16 = a1;
  if ( v7 > 0 )
  {
    while ( CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v5) < 11 )
    {
      ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr((HDSA)hdsa, v6);
      SHStringFromGUIDW(ItemPtr, v17, 39);
      if ( !v16 || CDSA_Base<_GUID>::Search((HDSA *)v16, ItemPtr, v11, v12, v13, v14) < 0 )
        CreateAndCacheIconOverlay(a2, (struct _DSA *)hdsa, a4, a5, v6, ItemPtr);
      v7 = *hdsa;
      ++v6;
      v5 = a2;
      if ( v6 >= *hdsa )
        return 0;
    }
    v9 = (_DWORD *)*((_DWORD *)CloudFileProvider::Instance() + 1);
    if ( *v9 > 5u )
    {
      v16 = v7 - v6;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (int)v9,
        (unsigned __int8 *)&word_6986D646,
        (int)v9,
        (int)v9,
        (int)&v16);
    }
  }
  return 0;
}
