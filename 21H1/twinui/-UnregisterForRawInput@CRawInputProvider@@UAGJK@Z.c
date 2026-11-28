/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UAGJK@Z @ 0x10347C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x10347D6A (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x10347DA7 (-_FreeBucket@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPol.c)
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103480E9 (-_RegisterDigitizerRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481A5 (-_RegisterKeyboardRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AAEX_N@Z @ 0x103481CF (-_RegisterMouseRawInput@CRawInputProvider@@AAEX_N@Z.c)
 *     ?_WantInputType@CRawInputProvider@@AAE_NW4RAW_INPUT_TYPE@@@Z @ 0x1034829E (-_WantInputType@CRawInputProvider@@AAE_NW4RAW_INPUT_TYPE@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x103482FD (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 */

int __stdcall CRawInputProvider::UnregisterForRawInput(void **this, char a2)
{
  int v2; // edi
  int v3; // eax

  v2 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(this + 8);
  if ( v2 >= 0 )
  {
    v3 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           this[11],
           this[9],
           &a2);
    v2 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v3) != 0
       ? 0
       : -2147319765;
  }
  if ( *((_BYTE *)this + 53) && !(unsigned __int8)CRawInputProvider::_WantInputType(this - 11, 1) )
    CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)(this - 11), 0);
  if ( *((_BYTE *)this + 54) && !(unsigned __int8)CRawInputProvider::_WantInputType(this - 11, 2) )
    CRawInputProvider::_RegisterKeyboardRawInput((CRawInputProvider *)(this - 11), 0);
  if ( *((_BYTE *)this + 52) && !(unsigned __int8)CRawInputProvider::_WantInputType(this - 11, 12) )
    CRawInputProvider::_RegisterDigitizerRawInput((CRawInputProvider *)(this - 11), 0);
  return v2;
}
