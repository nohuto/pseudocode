/*
 * XREFs of ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBB1A4
 * Callers:
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69CBA5C0 (-CompareIDs@CDelegateFolderBaseNoUI@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBAEB1 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z @ 0x69CBB030 (-_GetInFolderParsingName@CDelegateFolderBaseNoUI@@MAEJPBU_ITEMID_CHILD@@PAPAG@Z.c)
 * Callees:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBAA47 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST.c)
 */

int __thiscall CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        IID *riid,
        void **ppv)
{
  int result; // eax

  *ppv = 0;
  result = CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(
             (int)riid,
             (unsigned __int16 *)a2,
             (int)ppv,
             ppv);
  if ( result == -2147024809 )
    return PSCreateMemoryPropertyStore(riid, ppv);
  return result;
}
