/*
 * XREFs of ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F
 * Callers:
 *     ?Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x698CECC0 (-Initialize@CMenuBand@@UAGJPAUIShellMenuCallback@@IIK@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2768B (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z @ 0x69B868E9 (-_FindEntryByPunk@CTravelLog@@IAEJPAUIUnknown@@PAUITravelLogEntry@@PAPAVCTravelEntry@@@Z.c)
 *     ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AAEJPAUIObjectCollection@@PAUIUsersFilesDescription@@@Z @ 0x69B905E5 (-_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AAEJPAUIObjectCollection@@PAUIUsersFi.c)
 *     ?SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@Z @ 0x69BCBE40 (-SetItemCollection@CObservableItemCollection@@UAGJW4ITEM_COLLECTION_FLAGS@@PAUIItemCollection@@@.c)
 *     ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UAGJPAH@Z @ 0x69BDC420 (-HostControlHasFocus@CLinguisticAlternativeGenerator@@UAGJPAH@Z.c)
 *     ?_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z @ 0x69C03F2E (-_AreSelectedItemsEqual@@YGHPBUtagSELECTED_ITEM_ENTRY@@PAUIItem@@H@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 *     ?SetSite@CISFBand@@UAGJPAUIUnknown@@@Z @ 0x69CCF6C0 (-SetSite@CISFBand@@UAGJPAUIUnknown@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z @ 0x69CD0608 (-_SetCacheMenuPopup@CISFBand@@IAEXPAUIMenuPopup@@@Z.c)
 *     ?_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z @ 0x69CD101B (-_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z.c)
 *     ?SetSubMenu@CMenuDeskBar@@UAGJPAUIMenuPopup@@H@Z @ 0x69CD1C70 (-SetSubMenu@CMenuDeskBar@@UAGJPAUIMenuPopup@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x6993A980 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySour.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHIsSameObject(_DWORD **a1, _DWORD **a2)
{
  int v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD **, GUID *, void **); // ecx
  int v5; // edi
  int (__stdcall *v6)(_DWORD); // esi
  int (__stdcall *v7)(_DWORD); // esi
  void *v10; // [esp+4h] [ebp-Ch] BYREF
  void *v11; // [esp+8h] [ebp-8h] BYREF

  if ( !a1 || !a2 )
    return 0;
  if ( a1 == a2 )
    return 1;
  v3 = 0;
  v4 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1;
  v11 = 0;
  v10 = 0;
  if ( v4(v4, a1, &_GUID_00000000_0000_0000_c000_000000000046, &v11) >= 0 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v10);
    if ( v5 >= 0 )
    {
      v6 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v10 + 8);
      if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(v10);
      else
        ((void (__thiscall *)(_DWORD, void *))v6)(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    v7 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v11 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IChangeNotifySource,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::Release(v11);
    else
      ((void (__thiscall *)(_DWORD, void *))v7)(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    if ( v5 >= 0 && v11 == v10 )
      return 1;
  }
  return v3;
}
