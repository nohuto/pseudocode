/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9
 * Callers:
 *     ?AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z @ 0x69AC305E (-AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z.c)
 *     ?_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z @ 0x69AC3B28 (-_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z.c)
 *     ?CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z @ 0x69B95A55 (-CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z @ 0x69B97B29 (-_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z.c)
 *     ?IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C28BA3 (-IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 *     ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5 (-Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<tagITEMKEY>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(8, cItemGrow);
  *this = v3;
  return v3 != 0;
}
