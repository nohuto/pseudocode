/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJI@Z @ 0x69A716BE
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocList@@UAGJPAUIAssociationElement@@@Z @ 0x69989740 (-InsertAssocElementAtFront@CAssocList@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocList@@UAGJABU_GUID@@PBG@Z @ 0x69A71590 (-InsertAtFront@CAssocList@@UAGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEJII@Z @ 0x6996A077 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_MakeRoomAt(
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
    || (v3 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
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
      LODWORD(v8) = 4 * v6;
      memmove((void *)(*this + 4), (const void *)*this, v8);
    }
    this[1] = v5;
  }
  return v3;
}
