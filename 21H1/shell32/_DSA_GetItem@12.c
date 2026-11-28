/*
 * XREFs of _DSA_GetItem@12 @ 0x69963250
 * Callers:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x69902108 (-_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@.c)
 *     ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3 (-_FixZOrder@CZOrderManager@@AAEJ_N@Z.c)
 *     ?ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z @ 0x69915870 (-ForwardMessage@CZOrderManager@@UAGJPAUHWND__@@IIJ@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73 (-_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDSA@.c)
 *     _DefView_CopyHook@4 @ 0x69A52615 (_DefView_CopyHook@4.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AAEXXZ @ 0x69AB4AA6 (-_FlushDelayNotifications@CChangeNotify@@AAEXXZ.c)
 *     ?GetAt@CItemKeyArray@@UAGJHPAUtagITEMKEY@@@Z @ 0x69AC31C0 (-GetAt@CItemKeyArray@@UAGJHPAUtagITEMKEY@@@Z.c)
 *     ?Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z @ 0x69AD5460 (-Next@CSHEnumClassesOfCategories@@UAGJKPAU_GUID@@PAK@Z.c)
 *     ?_ComCatCacheFromDSA@@YGJPAU_DSA@@PAPAEPAK@Z @ 0x69AD55E0 (-_ComCatCacheFromDSA@@YGJPAU_DSA@@PAPAEPAK@Z.c)
 *     ?GetAt@CChangeRecordArray@@UAGJHPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69B39830 (-GetAt@CChangeRecordArray@@UAGJHPAUtagITEM_CHANGE_RECORD@@@Z.c)
 *     ?CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z @ 0x69B87BA0 (-CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z.c)
 *     ?Expand@CACLMulti@@UAGJPBG@Z @ 0x69B87CD0 (-Expand@CACLMulti@@UAGJPBG@Z.c)
 *     ?Initialize@CACLMulti@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B87DE0 (-Initialize@CACLMulti@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CACLMulti@@UAGJKPAPAGPAK@Z @ 0x69B87E60 (-Next@CACLMulti@@UAGJKPAPAGPAK@Z.c)
 *     ?NextItem@CACLMulti@@UAGJPAGKPAK@Z @ 0x69B87F10 (-NextItem@CACLMulti@@UAGJPAGKPAK@Z.c)
 *     ?Remove@CACLMulti@@UAGJPAUIUnknown@@@Z @ 0x69B88060 (-Remove@CACLMulti@@UAGJPAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UAGJXZ @ 0x69B880F0 (-Reset@CACLMulti@@UAGJXZ.c)
 *     ?_CreateAlternateItem@CACLHistory@@IAEXPBG@Z @ 0x69BA752A (-_CreateAlternateItem@CACLHistory@@IAEXPBG@Z.c)
 *     ?GetWindowAbove@CZOrderManager@@UAGJPAUHWND__@@PAPAU2@@Z @ 0x69C8FBF0 (-GetWindowAbove@CZOrderManager@@UAGJPAUHWND__@@PAPAU2@@Z.c)
 *     ?_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z @ 0x69C8FDB9 (-_FindWindow@CZOrderManager@@AAEHPAUHWND__@@@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    LODWORD(_FFFFFFFC) = *((_DWORD *)hdsa + 3);
    memcpy(pitem, (const void *)(*((_DWORD *)hdsa + 1) + i * _FFFFFFFC), _FFFFFFFC);
    return 1;
  }
  return result;
}
