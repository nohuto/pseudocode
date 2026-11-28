/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJI@Z @ 0x69A77D79
 * Callers:
 *     ?InsertAt@CCoArrayOfStrings@@QAEJPBGI@Z @ 0x69A767CA (-InsertAt@CCoArrayOfStrings@@QAEJPBGI@Z.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UAGJII@Z @ 0x69B37840 (-MovePin@CPinnedPeopleList@@UAGJII@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __thiscall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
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
    || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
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
