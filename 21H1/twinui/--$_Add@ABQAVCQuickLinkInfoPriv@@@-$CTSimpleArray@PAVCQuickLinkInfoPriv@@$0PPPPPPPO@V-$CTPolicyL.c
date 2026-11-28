/*
 * XREFs of ??$_Add@ABQAVCQuickLinkInfoPriv@@@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJABQAVCQuickLinkInfoPriv@@PAI@Z @ 0x1036BCAA
 * Callers:
 *     ?Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z @ 0x1036BD09 (-Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJII@Z @ 0x10343CEB (-_EnsureCapacity@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuick.c)
 */

int __userpurge CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_Add<CQuickLinkInfoPriv * const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        _DWORD *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    if ( *a1 + 4 * a1[1] != 4 )
      *(_DWORD *)(*a1 + 4 * a1[1] - 4) = *a3;
  }
  return v5;
}
