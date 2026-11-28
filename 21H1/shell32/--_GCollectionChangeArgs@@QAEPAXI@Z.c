/*
 * XREFs of ??_GCollectionChangeArgs@@QAEPAXI@Z @ 0x69BC8001
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEXXZ @ 0x69BCB7B3 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?RemoveAt@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJI@Z @ 0x69BCB86C (-RemoveAt@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChang.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

CollectionChangeArgs *__thiscall CollectionChangeArgs::`scalar deleting destructor'(
        CollectionChangeArgs *this,
        unsigned int a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 4);
  return this;
}
