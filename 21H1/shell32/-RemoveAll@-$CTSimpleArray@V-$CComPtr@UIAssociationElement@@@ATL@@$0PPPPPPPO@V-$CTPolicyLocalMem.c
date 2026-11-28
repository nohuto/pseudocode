/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEXXZ @ 0x6996C171
 * Callers:
 *     ?Release@CAssocList@@UAGKXZ @ 0x698FD400 (-Release@CAssocList@@UAGKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

int __usercall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::RemoveAll@<eax>(
        _DWORD *a1@<ecx>,
        void *a2@<edi>)
{
  unsigned int i; // edi
  int result; // eax

  if ( *a1 )
  {
    for ( i = 0; i < a1[1]; ++i )
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)(*a1 + 4 * i));
    result = CTContainer_PolicyLocalMem::DestroyMem(a2);
    *a1 = 0;
  }
  a1[1] = 0;
  a1[3] = 0;
  return result;
}
