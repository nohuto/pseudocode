/*
 * XREFs of ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x10310FE5
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 *     ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@PAE@Z @ 0x10319AEE (-_IsInBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedE.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x10311035 (-_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x103115D4 (-_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z.c)
 */

int __thiscall CByteHashTable::_GetValue(
        CByteHashTable *this,
        unsigned __int8 *Buf1,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned int Size)
{
  struct CByteHashTable::BHASHENTRY *v9; // eax
  unsigned __int8 **v10; // ecx
  size_t v11; // [esp-4h] [ebp-Ch]

  if ( a6 )
  {
    LODWORD(v11) = Size;
    memset(a6, 0, v11);
  }
  if ( !*((_DWORD *)this + 3) )
    return -2147467259;
  v9 = CByteHashTable::_LookupEntry(this, Buf1, a3, 0, 0);
  return CByteHashTable::_GetValueWorker(this, v9, v10, (int *)v10, a6, Size);
}
