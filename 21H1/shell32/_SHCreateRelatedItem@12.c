/*
 * XREFs of _SHCreateRelatedItem@12 @ 0x69AD0C30
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C41197 (-_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 * Callees:
 *     ?_VerifyIID@@YGJABU_GUID@@@Z @ 0x69AD0B95 (-_VerifyIID@@YGJABU_GUID@@@Z.c)
 *     ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6 (-s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall SHCreateRelatedItem(struct IShellItem *a1, const struct _GUID *a2, struct IShellItem *a3)
{
  int result; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  void **savedregs; // [esp+4h] [ebp+0h]

  a3->lpVtbl = 0;
  result = _VerifyIID();
  if ( result >= 0 )
    return CRelatedItem::s_CreateInstance(a2, a1, a3, v4, savedregs);
  return result;
}
