/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJI@Z @ 0x103DD654
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z @ 0x103DBCE0 (-InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QAEJII@Z @ 0x103DC6D9 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 */

int __thiscall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MakeRoomAt(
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
    || (v5 = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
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
      LODWORD(v8) = 528 * (v6 - a2);
      memmove((void *)(*this + 528 * a2 + 528), (const void *)(*this + 528 * a2), v8);
    }
    v5 = v9;
    this[1] = (unsigned int)v4;
  }
  return v5;
}
