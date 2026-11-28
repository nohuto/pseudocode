/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x101D551E
 * Callers:
 *     ??1CBackstackManager@@EAE@XZ @ 0x101D4D9A (--1CBackstackManager@@EAE@XZ.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x100A109D (-_FreeBucket@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 */

HLOCAL __thiscall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        _DWORD *this)
{
  HLOCAL result; // eax
  unsigned int v3; // ebx
  int v4; // edi

  result = (HLOCAL)this[3];
  if ( result )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
          this,
          (_DWORD *)(v4 + this[3]));
        ++v3;
        v4 += 44;
      }
      while ( v3 < this[1] );
      result = (HLOCAL)this[3];
    }
    result = LocalFree(result);
    this[3] = 0;
  }
  *this = 0;
  return result;
}
