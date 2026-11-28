/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJI@Z @ 0x69BBE503
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AAEXXZ @ 0x69BBE578 (-_AdjustPosition@CCommandFolder@@AAEXXZ.c)
 *     ?_UnduplicateCommands@CCommandFolder@@AAEXXZ @ 0x69BBEEAE (-_UnduplicateCommands@CCommandFolder@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __userpurge CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)(12 * a3 + *a1));
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 12 * (v5 - a3) - 12;
    memmove((void *)(12 * a3 + *a1), (const void *)(12 * a3 + *a1 + 12), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
