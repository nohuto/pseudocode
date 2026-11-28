/*
 * XREFs of ?AddPtr@?$CHashTable@XG@@QAEJPBGPAX@Z @ 0x1031807D
 * Callers:
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPBGPAUIBindCtx@@@Z @ 0x1031987A (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@@Z @ 0x10319B43 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C (-_SizeOfString@@YGIPBG@Z.c)
 */

int __thiscall CHashTable<void,unsigned short>::AddPtr(CByteHashTable *this, unsigned __int8 *a2, int a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned __int8 v7[4]; // [esp+4h] [ebp-4h] BYREF

  *(_DWORD *)v7 = 0;
  v4 = _SizeOfString(a2);
  return CByteHashTable::_AddUpdateItem(this, 1, a2, v4, v7, v5, 0, 0);
}
