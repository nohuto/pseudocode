/*
 * XREFs of ?SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z @ 0x698FD43E
 * Callers:
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _CreateAndInitAssocList@16 @ 0x69A71709 (_CreateAndInitAssocList@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z @ 0x698FD4AF (-_CreateElement@CAssocList@@AAEJABUASSOCIATIONELEMENT@@KPAPAUIAssociationElement@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJII@Z @ 0x6996A077 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ??$_Add@ABV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJABV?$CComPtr@UIAssociationElement@@@ATL@@PAI@Z @ 0x6996AC5B (--$_Add@ABV-$CComPtr@UIAssociationElement@@@ATL@@@-$CTSimpleArray@V-$CComPtr@UIAssociationElemen.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAssocList::SetElements(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        unsigned int a4)
{
  CAssocList *v5; // ecx
  int v6; // esi
  unsigned int i; // edi
  int v8; // ecx
  char *v10; // [esp+14h] [ebp-18h]
  struct IAssociationElement *v11[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  v10 = (char *)this + 12;
  v6 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
         (char *)this + 12,
         a3,
         this);
  for ( i = 0; v6 >= 0 && i < a3; ++i )
  {
    v11[0] = 0;
    v12 = 0;
    if ( CAssocList::_CreateElement(v5, a2, a4, v11) >= 0 )
      v6 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_Add<ATL::CComPtr<IAssociationElement> const &>(
             v10,
             v11,
             v8);
    v12 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
    ++a2;
  }
  return v6;
}
