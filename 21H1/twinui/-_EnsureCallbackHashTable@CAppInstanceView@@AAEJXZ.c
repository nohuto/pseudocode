/*
 * XREFs of ?_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ @ 0x10310827
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x10309120 (-CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallb.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 * Callees:
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x10309CE6 (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 */

int __thiscall CAppInstanceView::_EnsureCallbackHashTable(CAppInstanceView *this)
{
  int result; // eax
  unsigned int v2; // [esp-14h] [ebp-14h]
  unsigned int v3; // [esp-10h] [ebp-10h]
  unsigned int v4; // [esp-Ch] [ebp-Ch]
  unsigned int v5; // [esp-8h] [ebp-8h]
  unsigned int (__stdcall *v6)(const unsigned __int8 *, unsigned int, unsigned int); // [esp-4h] [ebp-4h]

  result = 0;
  if ( !*((_DWORD *)this + 55) )
    return CByteHashTable::Create((CAppInstanceView *)((char *)this + 208), v2, v3, v4, v5, v6);
  return result;
}
