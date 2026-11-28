/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1802B044C
 * Callers:
 *     ??1?$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QEAA@XZ @ 0x1802AE2C0 (--1-$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QEAA@XZ.c)
 *     ??1CAssocListBase@@MEAA@XZ @ 0x1802AE2E8 (--1CAssocListBase@@MEAA@XZ.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1802B1B70 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D2098 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x1802AE3D8 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 */

_BOOL8 __fastcall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
