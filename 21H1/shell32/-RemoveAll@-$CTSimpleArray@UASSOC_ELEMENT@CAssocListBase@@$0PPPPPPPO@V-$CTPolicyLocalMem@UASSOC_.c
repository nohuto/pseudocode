/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEXXZ @ 0x69AC0D55
 * Callers:
 *     ??1?$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QAE@XZ @ 0x69ABFA24 (--1-$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QAE@XZ.c)
 *     ??1CAssocListBase@@MAE@XZ @ 0x69ABFA66 (--1CAssocListBase@@MAE@XZ.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

BOOL __thiscall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(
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
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)((char *)*this + v4 + 8));
        ++v3;
        v4 += 12;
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
