/*
 * XREFs of ?_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z @ 0x69B676D8
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B62BA0 (-CompareIDs@CMergedFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69B63740 (-GetDetailsOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z.c)
 *     ?TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z @ 0x69B65450 (-TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z @ 0x69B6734B (-_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B67FA5 (-_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CMergedFolder::_IsWrap(_DWORD *this)
{
  int v1; // edx

  v1 = -2147024809;
  if ( this && *(_WORD *)this >= 0x10u && this[1] == 1298625857 )
    return this[2] < 3u ? 0x80070057 : 0;
  return v1;
}
