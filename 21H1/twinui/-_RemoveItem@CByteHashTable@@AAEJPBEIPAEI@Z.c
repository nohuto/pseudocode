/*
 * XREFs of ?_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z @ 0x10311A06
 * Callers:
 *     ?OnItemDeselected@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@UAGJPBG@Z @ 0x1030E1A0 (-OnItemDeselected@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPBGPAUIBindCtx@@@Z @ 0x1031987A (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@@Z @ 0x10319B43 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x10311035 (-_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x103115D4 (-_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z.c)
 */

int __thiscall CByteHashTable::_RemoveItem(
        CByteHashTable *this,
        unsigned __int8 *Buf1,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  int ValueWorker; // edi
  unsigned __int8 **v7; // ecx
  struct CByteHashTable::BHASHENTRY *v8; // ebx
  struct CByteHashTable::BHASHENTRY *v10; // [esp+8h] [ebp-8h] BYREF
  unsigned int v11; // [esp+Ch] [ebp-4h] BYREF

  if ( !*((_DWORD *)this + 3) )
    return -2147467259;
  v8 = CByteHashTable::_LookupEntry(this, Buf1, a3, &v11, &v10);
  if ( !v8 )
    return -2147319765;
  if ( v11 >= *((_DWORD *)this + 2) )
    return -2147418113;
  ValueWorker = CByteHashTable::_GetValueWorker(this, v8, v7, (int *)v7, 0, 4u);
  if ( ValueWorker >= 0 )
  {
    if ( v10 )
      *(_DWORD *)v10 = *(_DWORD *)v8;
    else
      *(_DWORD *)(*((_DWORD *)this + 3) + 4 * v11) = *(_DWORD *)v8;
    --*((_DWORD *)this + 1);
    LocalFree(v8);
  }
  return ValueWorker;
}
