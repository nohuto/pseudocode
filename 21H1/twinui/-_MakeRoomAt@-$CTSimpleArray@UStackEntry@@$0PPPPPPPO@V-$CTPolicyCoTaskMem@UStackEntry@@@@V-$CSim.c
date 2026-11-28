/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383D45
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z @ 0x1038313B (-FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJII@Z @ 0x10310840 (-_EnsureCapacity@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$.c)
 */

int __thiscall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(
        unsigned int *this,
        unsigned int a2)
{
  unsigned int v3; // eax
  unsigned int *v4; // ebx
  int v5; // ecx
  unsigned int v6; // edx
  size_t v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h]

  v9 = 0;
  v3 = this[1];
  if ( a2 >= v3 )
    v3 = a2;
  v4 = (unsigned int *)(v3 + 1);
  if ( v3 + 1 <= this[3]
    || (v5 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_EnsureCapacity(
               (unsigned int)this,
               v4,
               this,
               v3 + 1,
               (int)this),
        v9 = v5,
        v5 >= 0) )
  {
    v6 = this[1];
    if ( a2 < v6 )
    {
      LODWORD(v8) = 16 * (v6 - a2);
      memmove((void *)(16 * a2 + *this + 16), (const void *)(16 * a2 + *this), v8);
    }
    v5 = v9;
    this[1] = (unsigned int)v4;
  }
  return v5;
}
