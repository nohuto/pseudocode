/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAUIImmersiveApplication@@@Z @ 0x100A1063
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4460 (-ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND_.c)
 *     ?OnAppRemovedFromSwitchers@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x101D54A0 (-OnAppRemovedFromSwitchers@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_R.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x100A109D (-_FreeBucket@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100A10BE (-_EnsureSet@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAUIImmersiveApplication@@@Z @ 0x100A11EA (-s_LookupEntry@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager.c)
 */

int __thiscall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        int this,
        int a2)
{
  int result; // eax
  int v4; // eax

  result = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((void **)this);
  if ( result >= 0 )
  {
    v4 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *(_DWORD *)(this + 12),
           *(_DWORD *)(this + 4),
           a2);
    return CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v4) != 0
         ? 0
         : -2147319765;
  }
  return result;
}
