/*
 * XREFs of ?Release@CAssocList@@UAGKXZ @ 0x698FD400
 * Callers:
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     ?Release@CAssocListEnum@CAssocList@@UAGKXZ @ 0x698FE680 (-Release@CAssocListEnum@CAssocList@@UAGKXZ.c)
 *     ?Release@CAssocList@@W3AGKXZ @ 0x699A9E50 (-Release@CAssocList@@W3AGKXZ.c)
 *     _CreateAndInitAssocList@16 @ 0x69A71709 (_CreateAndInitAssocList@16.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEXXZ @ 0x6996C171 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLocalMem.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

signed __int32 __stdcall CAssocList::Release(CAssocList *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::RemoveAll((char *)this + 12);
    operator delete(this, (const struct std::nothrow_t *)0x1C);
  }
  return v1;
}
