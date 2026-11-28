/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100AAD2B
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@PAW42@@Z @ 0x100AACB3 (-_AddUpdateItem@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABKABV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PAV234@@Z @ 0x1011FAE2 (-_AddUpdateItem@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveMonitor@@ABV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PAV345@@Z @ 0x101D58FD (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAVElement@DirectUI@@@Z @ 0x102849C7 (-DeleteItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$CDef.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@CImmersiveOpenWithUI@@PAPAU45@@Z @ 0x10287DE5 (-_AddUpdateItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@CImmersiveOpenWithUI@@V-$.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PAX@@V?$CDefaultKeyCompare@PAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAXABQAUDeviceInfo@CRawTouchProcessor@@PAPAU23@@Z @ 0x10348A3E (-_AddUpdateItem@-$CSimpleHashTable@PAXPAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PA.c)
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UAGJK@Z @ 0x103BB170 (-UnregisterForTransitionNotifications@TransitionCoordinator@@UAGJK@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        void **this)
{
  int v1; // edx
  void **v2; // esi
  unsigned int v3; // eax
  unsigned int *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  void *v7; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  v2 = this + 3;
  if ( !this[3] )
  {
    v3 = (unsigned int)this[1];
    *v2 = 0;
    v1 = ULongLongToULong((int *)&v7, 12LL * v3, v5);
    if ( v1 >= 0 )
      return CTLocalAllocPolicy::Alloc(v7, (unsigned int)v2, v6, (void **)v7);
  }
  return v1;
}
