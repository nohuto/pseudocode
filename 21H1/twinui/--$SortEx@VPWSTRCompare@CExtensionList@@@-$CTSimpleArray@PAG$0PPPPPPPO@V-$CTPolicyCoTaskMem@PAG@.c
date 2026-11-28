/*
 * XREFs of ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEJABVPWSTRCompare@CExtensionList@@@Z @ 0x103D9FAD
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@@Z @ 0x103DD16F (-_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV-$CCoSimpleArray@V-$ComPtr@UIExtensi.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAG@@V?$CSimpleArrayStandardCompareHelper@PAG@@V?$CSimpleArrayStandardMergeHelper@PAG@@@@QAEXABVPWSTRCompare@CExtensionList@@II@Z @ 0x103DA22C (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

int __userpurge CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<ebx>,
        int a3)
{
  int v4; // esi
  unsigned int v5; // eax
  LPVOID *v6; // ebx
  unsigned int v9; // [esp-4h] [ebp-10h]
  void **v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 > 1 )
  {
    v6 = (LPVOID *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 0;
    v4 = ULongLongToULong((int *)&v11, 4LL * (v5 >> 1), a2);
    if ( v4 >= 0 )
    {
      v4 = CTCoAllocPolicy::Realloc((int)v6, 0, v11, (_DWORD *)(a1 + 8), v9, v10);
      if ( v4 >= 0 )
      {
        CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeSort<CExtensionList::PWSTRCompare>(
          a3,
          0,
          *(_DWORD *)(a1 + 4));
        CoTaskMemFree(*v6);
        *v6 = 0;
      }
    }
  }
  return v4;
}
