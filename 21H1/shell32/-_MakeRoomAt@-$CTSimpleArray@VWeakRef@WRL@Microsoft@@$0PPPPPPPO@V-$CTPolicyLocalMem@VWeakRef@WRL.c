/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCDAB9
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0 (-OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJII@Z @ 0x69BCC9F7 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_MakeRoomAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v3; // eax
  void **v4; // ebx
  int v5; // ecx
  unsigned int v6; // edx
  size_t v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h]

  v9 = 0;
  v3 = this[1];
  if ( a2 >= v3 )
    v3 = a2;
  v4 = (void **)(v3 + 1);
  if ( v3 + 1 <= this[3]
    || (v5 = CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
               (unsigned int)this,
               v4,
               (unsigned int)this,
               v3 + 1,
               (int)this),
        v9 = v5,
        v5 >= 0) )
  {
    v6 = this[1];
    if ( a2 < v6 )
    {
      LODWORD(v8) = 4 * (v6 - a2);
      memmove((void *)(*this + 4 * a2 + 4), (const void *)(*this + 4 * a2), v8);
    }
    v5 = v9;
    this[1] = v4;
  }
  return v5;
}
