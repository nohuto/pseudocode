/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABURawInputRegistrationInfo@CRawInputProvider@@PAU23@@Z @ 0x10347CC6
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z @ 0x10347AE0 (-RegisterForRawInput@CRawInputProvider@@UAGJPAUIUnknown@@W4RAW_INPUT_TYPE@@PAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x10347D6A (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x103481F9 (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABK@Z @ 0x103482FD (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 */

int __thiscall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // esi
  int v8; // eax
  int v9; // eax
  _DWORD *v10; // ebx

  v6 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this <= v7 >> 1 )
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_7;
    v8 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           *(_DWORD *)(this + 4));
  }
  else
  {
    v8 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           2 * v7 - 1);
  }
  v6 = v8;
LABEL_7:
  if ( v6 >= 0 )
  {
    v9 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *(_DWORD *)(this + 12),
           *(_DWORD *)(this + 4),
           a3);
    v10 = (_DWORD *)v9;
    if ( *(_DWORD *)v9 == 1 )
    {
      return -2147024809;
    }
    else
    {
      if ( *(_DWORD *)v9 == 2 )
        --*(_DWORD *)(this + 8);
      *(_DWORD *)(v9 + 4) = *a3;
      *(_DWORD *)(v9 + 8) = *a4;
      *(_DWORD *)(v9 + 12) = a4[1];
      *(_DWORD *)(v9 + 16) = a4[2];
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)(v9 + 16));
      v10[5] = a4[3];
      *v10 = 1;
      ++*(_DWORD *)this;
      return 0;
    }
  }
  return v6;
}
