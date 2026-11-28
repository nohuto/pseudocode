/*
 * XREFs of ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB
 * Callers:
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _EnumShellItemsFromHIDADataObject@8 @ 0x69A645C9 (_EnumShellItemsFromHIDADataObject@8.c)
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76580 (-Initialize@CContextMenuExtensionImpl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _HIDA_ILClone@8 @ 0x69AAB3A7 (_HIDA_ILClone@8.c)
 *     _CDrives_AddPages@12 @ 0x69ADD170 (_CDrives_AddPages@12.c)
 *     ?_GetCaption@@YGJPAUIDataObject@@PAGI@Z @ 0x69ADF22B (-_GetCaption@@YGJPAUIDataObject@@PAGI@Z.c)
 *     ?HIDAToIDArray@@YGHPAUIDataObject@@PAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C082B2 (-HIDAToIDArray@@YGHPAUIDataObject@@PAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall IDA_ILClone(unsigned int *a1, unsigned int a2)
{
  if ( a2 >= *a1 )
    return 0;
  else
    return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                            (LPCITEMIDLIST)((char *)a1 + a1[1]),
                                            (LPCITEMIDLIST)((char *)a1 + a1[a2 + 2]));
}
