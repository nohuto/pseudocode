/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJI@Z @ 0x69BCB86C
 * Callers:
 *     ?ProcessChanges@CObservableItemCollectionSink@@QAEXXZ @ 0x69BCACA0 (-ProcessChanges@CObservableItemCollectionSink@@QAEXXZ.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ??_GCollectionChangeArgs@@QAEPAXI@Z @ 0x69BC8001 (--_GCollectionChangeArgs@@QAEPAXI@Z.c)
 */

int __thiscall CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAt(
        unsigned int this,
        int a2)
{
  int v4; // edx
  size_t v5; // [esp-4h] [ebp-8h]

  if ( !*(_DWORD *)(this + 4) )
    return -2147316575;
  CollectionChangeArgs::`scalar deleting destructor'(*(CollectionChangeArgs **)this, this);
  v4 = *(_DWORD *)(this + 4);
  if ( v4 != 1 )
  {
    LODWORD(v5) = 24 * v4 - 24;
    memmove(*(void **)this, (const void *)(*(_DWORD *)this + 24), v5);
    v4 = *(_DWORD *)(this + 4);
  }
  *(_DWORD *)(this + 4) = v4 - 1;
  return 0;
}
