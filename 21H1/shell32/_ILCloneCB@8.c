/*
 * XREFs of _ILCloneCB@8 @ 0x69904285
 * Callers:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z @ 0x69A44566 (-SHCreateIDListWithFilters@@YGJPBU_ITEMID_CHILD@@PAPAUIFilterCondition@@HPAPAU1@@Z.c)
 *     ?BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B135C0 (-BindToObject@CLayoutFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 *     ?CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B62BA0 (-CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?Init@CMergedFldrItem@@QAEHPAV1@@Z @ 0x69B642F1 (-Init@CMergedFldrItem@@QAEHPAV1@@Z.c)
 *     ?GetParentAndItem@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69CC7A10 (-GetParentAndItem@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CH.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z @ 0x69CC950B (-_GetUIObjectOf@CFolderItemsMultiLevel@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CopyItem@CFolderItems@@IAEHIPBU_ITEMID_CHILD@@@Z @ 0x69CCCA62 (-_CopyItem@CFolderItems@@IAEHIPBU_ITEMID_CHILD@@@Z.c)
 *     ?OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEBE0 (-OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z.c)
 *     ?OrderList_Clone@@YGPAU_DPA@@PAU1@@Z @ 0x69CD8085 (-OrderList_Clone@@YGPAU_DPA@@PAU1@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CDA3E0 (-_OnFSNotifyAdd@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CDA5C0 (-_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE6230 (-v_ExecItem@CMenuSFToolbar@@MAEJH@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE6690 (-v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MAEJHH@Z @ 0x69CE6E20 (-v_OnOpen@CMenuSFToolbar@@MAEJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

char *__usercall ILCloneCB@<eax>(unsigned int a1@<edx>, const void *a2@<ecx>, int a3@<esi>)
{
  char *v4; // edi
  int v5; // esi
  size_t v7; // [esp-14h] [ebp-2Ch]
  size_t v8; // [esp-8h] [ebp-20h]
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  int v11; // [esp+Ch] [ebp-Ch]
  LPMALLOC ppMalloc; // [esp+10h] [ebp-8h] BYREF

  v4 = 0;
  if ( a1 + 2 >= a1 )
  {
    LODWORD(v9) = a1 + 2;
    v4 = (char *)CoTaskMemAlloc(v9);
    if ( v4 )
    {
      HIDWORD(v8) = a3;
      v5 = 0;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v11 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, char *))ppMalloc->GetSize)(
                ppMalloc->GetSize,
                ppMalloc,
                v4);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
        v5 = v11;
      }
      LODWORD(v8) = v5;
      memset(v4, 0, v8);
      LODWORD(v7) = a1;
      memcpy(v4, a2, v7);
      *(_WORD *)&v4[a1] = 0;
    }
  }
  return v4;
}
