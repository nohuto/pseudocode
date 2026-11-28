/*
 * XREFs of ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x180232B10
 * Callers:
 *     EnumShellItemsFromHIDADataObject @ 0x18023A758 (EnumShellItemsFromHIDADataObject.c)
 *     SHCreateLinksEx @ 0x18024ECC0 (SHCreateLinksEx.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180250E20 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     HIDA_ILClone @ 0x1802958A8 (HIDA_ILClone.c)
 *     CDrives_AddPages @ 0x1802D65D0 (CDrives_AddPages.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802D93F0 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180455C38 (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall IDA_ILClone(const struct _IDA *a1, UINT a2)
{
  if ( a2 >= a1->cidl )
    return 0LL;
  else
    return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                            (LPCITEMIDLIST)((char *)a1 + a1->aoffset[0]),
                                            (LPCITEMIDLIST)((char *)a1 + *(&a1[1].cidl + a2)));
}
