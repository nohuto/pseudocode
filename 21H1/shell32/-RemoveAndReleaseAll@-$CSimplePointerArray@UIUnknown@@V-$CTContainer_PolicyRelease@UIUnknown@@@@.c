/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x69964787
 * Callers:
 *     ??_GCEnumerableObjectCollection@@MAEPAXI@Z @ 0x69964710 (--_GCEnumerableObjectCollection@@MAEPAXI@Z.c)
 *     ?Clear@CEnumerableObjectCollection@@UAGJXZ @ 0x69A20250 (-Clear@CEnumerableObjectCollection@@UAGJXZ.c)
 * Callees:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SGXPAUIUnknown@@@Z @ 0x69A2067F (-Destroy@-$CTContainer_PolicyRelease@UIUnknown@@@@SGXPAUIUnknown@@@Z.c)
 */

void __thiscall CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::RemoveAndReleaseAll(
        _DWORD *this)
{
  unsigned int i; // esi

  for ( i = 0; i < this[1]; ++i )
    CTContainer_PolicyRelease<IUnknown>::Destroy(*(void **)(*this + 4 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}
