/*
 * XREFs of ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x1800571BC
 * Callers:
 *     AssocCreateForClasses @ 0x180056FF0 (AssocCreateForClasses.c)
 *     CreateAndInitAssocList @ 0x18024ABE0 (CreateAndInitAssocList.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x180057298 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800B45B8 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocList::SetElements(
        CAssocList *this,
        const struct ASSOCIATIONELEMENT *a2,
        unsigned int a3,
        unsigned int a4)
{
  _QWORD *v7; // rbx
  int v8; // edi
  __int64 i; // rsi
  __int64 v10; // rdx
  struct IAssociationElement **v11; // rdx
  struct IAssociationElement *v13; // [rsp+20h] [rbp-48h] BYREF

  v7 = (_QWORD *)((char *)this + 24);
  v8 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
         (char *)this + 24,
         a3);
  for ( i = 0LL; v8 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
      break;
    v13 = 0LL;
    if ( (int)CAssocList::_CreateElement((CAssocList *)(3 * i), &a2[i], a4, &v13) >= 0 )
    {
      v8 = 0;
      v10 = v7[1];
      if ( v10 != v7[3]
        || (v8 = CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
                   v7,
                   v10 + 1),
            v8 >= 0) )
      {
        v11 = (struct IAssociationElement **)(*v7 + 8 * v7[1]++);
        if ( v11 )
        {
          *v11 = v13;
          if ( v13 )
            (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  }
  return (unsigned int)v8;
}
