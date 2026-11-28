/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x103BB224
 * Callers:
 *     ?RemoveAll@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x103BABA7 (-RemoveAll@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultHa.c)
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UAGJK@Z @ 0x103BB170 (-UnregisterForTransitionNotifications@TransitionCoordinator@@UAGJK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *this,
        _DWORD *a2)
{
  int v2; // ebx
  int v4; // ecx

  v2 = 1;
  if ( *a2 != 1 )
    return 0;
  *a2 = 2;
  v4 = a2[2];
  if ( v4 )
  {
    a2[2] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  ++this[2];
  --*this;
  return v2;
}
