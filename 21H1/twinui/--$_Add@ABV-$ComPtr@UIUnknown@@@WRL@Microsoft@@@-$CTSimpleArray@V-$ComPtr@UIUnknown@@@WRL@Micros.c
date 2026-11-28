/*
 * XREFs of ??$_Add@ABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAI@Z @ 0x10229E1C
 * Callers:
 *     _lambda_aeb6b560087555ef3789fc8b1433a1d4_::operator() @ 0x10132840 (_lambda_aeb6b560087555ef3789fc8b1433a1d4_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IUnknown>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IUnknown>>>::_Add<Microsoft::WRL::ComPtr<IUnknown> const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        CFileExtensionVector **a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax
  CFileExtensionVector **v7; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    v7 = (CFileExtensionVector **)(*a1 + 4 * a1[1] - 4);
    if ( *a1 + 4 * a1[1] != 4 )
    {
      *v7 = *a3;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v7);
    }
  }
  return v5;
}
