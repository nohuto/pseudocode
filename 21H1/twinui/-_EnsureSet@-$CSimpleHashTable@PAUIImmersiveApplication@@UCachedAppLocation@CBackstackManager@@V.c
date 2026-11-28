/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100A10BE
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAUIImmersiveApplication@@@Z @ 0x100A1063 (-DeleteItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveApplication@@ABUCachedAppLocation@CBackstackManager@@PAU34@@Z @ 0x101D5823 (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        void **this)
{
  int v1; // edx
  void **v2; // esi
  unsigned int v3; // eax
  unsigned int *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  void *v7; // [esp+4h] [ebp-4h]

  v1 = 0;
  v2 = this + 3;
  if ( !this[3] )
  {
    v3 = (unsigned int)this[1];
    *v2 = 0;
    v1 = ULongLongToULong(44LL * v3, v5);
    if ( v1 >= 0 )
      return CTLocalAllocPolicy::Alloc(v7, (unsigned int)v2, v6, (void **)v7);
  }
  return v1;
}
