/*
 * XREFs of ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095
 * Callers:
 *     ?AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z @ 0x69AC305E (-AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z.c)
 *     ?_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z @ 0x69AC3B28 (-_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z.c)
 *     ?CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z @ 0x69B95A55 (-CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z.c)
 *     ?InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69B969A0 (-InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z @ 0x69B97B29 (-_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z.c)
 *     ?AddResource@CFSItemResourcesEnum@@QAEJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69C121E1 (-AddResource@CFSItemResourcesEnum@@QAEJPBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C28BA3 (-IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 *     ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4 (-_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __thiscall CDSA_Base<tagITEMKEY>::AppendItem(HDSA *this, void *pitem, int *a3)
{
  int inserted; // eax

  inserted = g_pfn_DSA_InsertItem(*this, 0x7FFFFFFF, pitem);
  if ( a3 )
    *a3 = inserted;
  if ( inserted == -1 )
    return -2147024882;
  else
    return 0;
}
