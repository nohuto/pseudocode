/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUBrowserRegistryCacheEntry@@@@@@QAEXXZ @ 0x698FE646
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PAUBrowserRegistryCacheEntry@@@@@@QAE@XZ @ 0x69973554 (--1-$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V-$CSimpleArrayStandardCompareHelp.c)
 * Callees:
 *     <none>
 */

int __thiscall CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(
        _DWORD *this)
{
  unsigned int i; // esi

  for ( i = 0; i < this[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*this + 4 * i));
  return CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(this);
}
