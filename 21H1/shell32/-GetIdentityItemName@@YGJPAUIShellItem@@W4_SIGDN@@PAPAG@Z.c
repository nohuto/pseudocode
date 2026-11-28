/*
 * XREFs of ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761
 * Callers:
 *     ?IsNetworkItem@@YGHPAUIShellItem@@@Z @ 0x69AAFFC6 (-IsNetworkItem@@YGHPAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x69AB0032 (-IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AAEHPAUIShellItem@@@Z @ 0x69AEF4B5 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AAEHPAUIShellItem@@@Z.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AAE_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BA35D8 (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AAE_NJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z @ 0x69C737AF (-IShellItem2_GetInfoTip@@YGJPAUIShellItem2@@PAGK@Z.c)
 *     ?IsUNCItem@@YGHPAUIShellItem@@@Z @ 0x69CA42F5 (-IsUNCItem@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetIdentityItemName@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        enum _SIGDN a4,
        unsigned __int16 **a5)
{
  int Related; // edi
  void *v8; // [esp+Ch] [ebp-8h] BYREF

  a3->lpVtbl = 0;
  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
  if ( Related >= 0 )
  {
    Related = (*(int (__thiscall **)(_DWORD, void *, int, struct IShellItem *))(*(_DWORD *)v8 + 20))(
                *(_DWORD *)(*(_DWORD *)v8 + 20),
                v8,
                a1,
                a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return Related;
}
