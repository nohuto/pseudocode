/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJI@Z @ 0x69AC2561
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x699936E0 (-InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69AC06B0 (-InsertAtFront@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJII@Z @ 0x69AC1E67 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 */

int __thiscall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_MakeRoomAt(
        _DWORD *this,
        int a2)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // edi
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  v3 = 0;
  v4 = this[1];
  if ( v4 )
    v5 = v4 + 1;
  else
    v5 = 1;
  if ( v5 <= this[3]
    || (v3 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               (unsigned int)this,
               v5,
               (int)this),
        v3 >= 0) )
  {
    v6 = this[1];
    if ( v6 )
    {
      LODWORD(v8) = 12 * v6;
      memmove((void *)(*this + 12), (const void *)*this, v8);
    }
    this[1] = v5;
  }
  return v3;
}
