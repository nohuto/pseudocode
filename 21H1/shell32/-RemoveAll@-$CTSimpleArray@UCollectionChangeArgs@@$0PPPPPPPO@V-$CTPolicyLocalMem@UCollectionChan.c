/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEXXZ @ 0x69BCB7B3
 * Callers:
 *     ??1CObservableItemCollectionSink@@EAE@XZ @ 0x69BC78AF (--1CObservableItemCollectionSink@@EAE@XZ.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QAEXXZ @ 0x69BCACA0 (-ProcessChanges@CObservableItemCollectionSink@@QAEXXZ.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     ??_GCollectionChangeArgs@@QAEPAXI@Z @ 0x69BC8001 (--_GCollectionChangeArgs@@QAEPAXI@Z.c)
 */

BOOL __thiscall CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(
        void **this)
{
  void *v2; // ecx
  unsigned int v3; // ebx
  int v4; // edi
  BOOL result; // eax

  v2 = *this;
  if ( v2 )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        CollectionChangeArgs::`scalar deleting destructor'(
          (CollectionChangeArgs *)((char *)*this + v4),
          (unsigned int)v2);
        ++v3;
        v4 += 24;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
  return result;
}
