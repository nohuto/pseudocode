/*
 * XREFs of ??$_InsertAt@AEBV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJAEBV?$CComPtr@UIAssociationElement@@@ATL@@_K@Z @ 0x18024A720
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocList@@UEAAJPEAUIAssociationElement@@@Z @ 0x18024A9B0 (-InsertAssocElementAtFront@CAssocList@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18024AA70 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800B45B8 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InsertAt<ATL::CComPtr<IAssociationElement> const &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // r8
  int v3; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx

  v2 = a1[1];
  v3 = 0;
  v6 = 1LL;
  if ( v2 )
    v6 = v2 + 1;
  if ( v6 <= a1[3]
    || (v3 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
               (__int64)a1,
               v6),
        v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove_0((void *)(*a1 + 8LL), (const void *)*a1, 8 * v7);
    a1[1] = v6;
    if ( *a1 )
    {
      v8 = *a2;
      *(_QWORD *)*a1 = *a2;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return (unsigned int)v3;
}
