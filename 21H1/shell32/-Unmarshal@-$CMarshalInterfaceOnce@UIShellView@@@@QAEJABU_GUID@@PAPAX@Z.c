/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIShellView@@@@QAEJABU_GUID@@PAPAX@Z @ 0x69C2A3F5
 * Callers:
 *     ?QueryService@CEnumThread@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C29880 (-QueryService@CEnumThread@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __thiscall CMarshalInterfaceOnce<IShellView>::Unmarshal(CMarshaledInterface *this, IID *iid, void **a3)
{
  int result; // eax

  result = -2147467259;
  *a3 = 0;
  if ( *(_DWORD *)this )
    return CMarshaledInterface::_Unmarshal(this, iid, a3, 1);
  return result;
}
