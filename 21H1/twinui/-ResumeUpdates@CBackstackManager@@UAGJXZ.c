/*
 * XREFs of ?ResumeUpdates@CBackstackManager@@UAGJXZ @ 0x101D5680
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ @ 0x101D5180 (-EnsureVisibleAppTimestamps@CBackstackManager@@UAGJXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x101D5560 (-RemoveAll@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$CD.c)
 */

int __stdcall CBackstackManager::ResumeUpdates(IUnknown **this)
{
  bool v1; // zf

  v1 = this[9] == (IUnknown *)1;
  this[9] = (IUnknown *)((char *)this[9] - 1);
  if ( v1 )
  {
    CBackstackManager::EnsureVisibleAppTimestamps(this);
    CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this + 16);
  }
  return 0;
}
