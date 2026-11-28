/*
 * XREFs of ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x10309120 (-CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallb.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UAGJPBG@Z @ 0x1030E1A0 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?AddPtr@?$CHashTable@XG@@QAEJPBGPAX@Z @ 0x1031807D (-AddPtr@-$CHashTable@XG@@QAEJPBGPAX@Z.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPBGPAUIBindCtx@@@Z @ 0x1031987A (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@PAE@Z @ 0x10319AEE (-_IsInBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedE.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@@Z @ 0x10319B43 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     <none>
 */

int __thiscall _SizeOfString(_WORD *this)
{
  _WORD *v1; // edx

  v1 = this + 1;
  while ( *this++ )
    ;
  return 2 * (this - v1) + 2;
}
