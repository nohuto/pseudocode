/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x103BABA7
 * Callers:
 *     ??1TransitionCoordinator@@UAE@XZ @ 0x103BA468 (--1TransitionCoordinator@@UAE@XZ.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x103BB224 (-_FreeBucket@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefault.c)
 */

HLOCAL __thiscall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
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
        CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v4 + this[3]);
        ++v3;
        v4 += 12;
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
