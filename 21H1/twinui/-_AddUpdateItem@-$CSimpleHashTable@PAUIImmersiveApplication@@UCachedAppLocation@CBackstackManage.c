/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveApplication@@ABUCachedAppLocation@CBackstackManager@@PAU34@@Z @ 0x101D5823
 * Callers:
 *     ?_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z @ 0x101D5981 (-_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100A10BE (-_EnsureSet@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAUIImmersiveApplication@@@Z @ 0x100A11EA (-s_LookupEntry@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100F7A42 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x101D5CFA (-_RehashTable@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@.c)
 */

int __thiscall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        int this,
        int a2,
        _DWORD *a3,
        int *a4,
        int a5)
{
  int v6; // edx
  unsigned int v7; // esi
  int v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // edi
  _DWORD *v11; // edi
  _DWORD *v14; // [esp+8h] [ebp-4h]

  v6 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( v6 < 0 )
    return v6;
  v7 = *(_DWORD *)(this + 4);
  if ( *(_DWORD *)this <= v7 >> 1 )
  {
    if ( *(_DWORD *)(this + 8) <= v7 >> 2 )
      goto LABEL_7;
    v8 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           *(_DWORD *)(this + 4));
  }
  else
  {
    v8 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           2 * v7 - 1);
  }
  v6 = v8;
LABEL_7:
  if ( v6 >= 0 )
  {
    v9 = (_DWORD *)CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_DWORD *)(this + 12),
                     *(_DWORD *)(this + 4),
                     a3);
    v14 = v9;
    if ( *v9 == 1 )
    {
      v10 = v9 + 2;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v9 + 2, a4);
      *++v10 = a4[1];
      *++v10 = a4[2];
      *++v10 = a4[3];
      v10[1] = a4[4];
      v14[7] = a4[5];
      v14[8] = a4[6];
      v14[9] = a4[7];
      v14[10] = a4[8];
    }
    else
    {
      if ( *v9 == 2 )
        --*(_DWORD *)(this + 8);
      v11 = v9 + 2;
      v9[1] = *a3;
      v9[2] = *a4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9 + 2);
      *++v11 = a4[1];
      *++v11 = a4[2];
      *++v11 = a4[3];
      v11[1] = a4[4];
      v14[7] = a4[5];
      v14[8] = a4[6];
      v14[9] = a4[7];
      v14[10] = a4[8];
      *v14 = 1;
      ++*(_DWORD *)this;
    }
    return 0;
  }
  return v6;
}
