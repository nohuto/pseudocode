/*
 * XREFs of ??1?$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QEAA@XZ @ 0x1802AE2C0
 * Callers:
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$0 @ 0x1802B1D77 (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1802B044C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 */

__int64 CLocalSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294>::~CLocalSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294>()
{
  return CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll();
}
