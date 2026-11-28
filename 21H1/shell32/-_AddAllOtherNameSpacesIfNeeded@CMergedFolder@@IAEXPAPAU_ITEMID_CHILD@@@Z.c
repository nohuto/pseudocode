/*
 * XREFs of ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65D80
 * Callers:
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z @ 0x69B6705A (-_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z @ 0x69B65DA7 (-_AddAllOtherNamespaces@CMergedFolder@@AAEXPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B67623 (-_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 */

void __thiscall CMergedFolder::_AddAllOtherNameSpacesIfNeeded(CMergedFolder *this, struct _ITEMID_CHILD **a2)
{
  if ( CMergedFolder::_IsFolder(this, *a2) )
    CMergedFolder::_AddAllOtherNamespaces(this, a2);
}
