/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEXXZ @ 0x69AB9F1F
 * Callers:
 *     ??_GCEnumProtocolHandlers@@UAEPAXI@Z @ 0x69AB75F0 (--_GCEnumProtocolHandlers@@UAEPAXI@Z.c)
 *     ??1?$CEventSource@UIOperationStatusSink@@@@QAE@XZ @ 0x69B1B769 (--1-$CEventSource@UIOperationStatusSink@@@@QAE@XZ.c)
 *     ??1COperationStatusTile@@EAE@XZ @ 0x69B1BB53 (--1COperationStatusTile@@EAE@XZ.c)
 *     ??1CLinguisticAlternativeGenerator@@UAE@XZ @ 0x69BDBB9F (--1CLinguisticAlternativeGenerator@@UAE@XZ.c)
 *     ??1CTypeAheadFramework@@EAE@XZ @ 0x69CA8D3F (--1CTypeAheadFramework@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::RemoveAndReleaseAll(
        _DWORD *this)
{
  unsigned int i; // edi
  int v3; // ecx

  for ( i = 0; i < this[1]; ++i )
  {
    v3 = *(_DWORD *)(*this + 4 * i);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(
        *(_DWORD *)(*(_DWORD *)v3 + 8),
        *(_DWORD *)(*this + 4 * i));
  }
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this);
}
