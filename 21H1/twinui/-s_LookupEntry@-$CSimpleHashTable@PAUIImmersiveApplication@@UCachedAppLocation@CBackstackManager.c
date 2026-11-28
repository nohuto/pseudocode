/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAUIImmersiveApplication@@@Z @ 0x100A11EA
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAUIImmersiveApplication@@@Z @ 0x100A1063 (-DeleteItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveApplication@@ABUCachedAppLocation@CBackstackManager@@PAU34@@Z @ 0x101D5823 (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 *     ?_RehashTable@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x101D5CFA (-_RehashTable@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x100AD185 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        int a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v5; // edx
  int v6; // ecx
  _DWORD *v7; // eax
  const void *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-8h]

  v5 = CalculateZobelHash(v9, v10) % a2;
  v6 = -1;
  while ( 1 )
  {
    v7 = (_DWORD *)(a1 + 44 * v5);
    if ( *v7 != 2 )
      break;
    if ( v6 == -1 )
    {
      v6 = v5;
      goto LABEL_11;
    }
LABEL_9:
    if ( *v7 == 1 && v7[1] == *a3 )
      return a1 + 44 * v5;
LABEL_11:
    v5 = (v5 + 1) % a2;
  }
  if ( *v7 )
    goto LABEL_9;
  if ( v6 != -1 )
    v5 = v6;
  return a1 + 44 * v5;
}
