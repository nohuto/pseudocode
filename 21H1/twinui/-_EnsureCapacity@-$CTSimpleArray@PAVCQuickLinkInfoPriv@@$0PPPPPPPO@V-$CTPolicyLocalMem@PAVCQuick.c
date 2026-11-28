/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJII@Z @ 0x10343CEB
 * Callers:
 *     ??$_Add@$$QAV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAI@Z @ 0x1033FC6C (--$_Add@$$QAV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIProjecti.c)
 *     ??$_Add@ABQAVCQuickLinkInfoPriv@@@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJABQAVCQuickLinkInfoPriv@@PAI@Z @ 0x1036BCAA (--$_Add@ABQAVCQuickLinkInfoPriv@@@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ??$_Add@$$QAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@PAI@Z @ 0x1037326F (--$_Add@$$QAV-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UDeviceDisp.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x102AE7DD (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 */

int __userpurge CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity@<eax>(
        unsigned int a1@<ecx>,
        unsigned int *a2@<ebx>,
        unsigned int *a3@<esi>,
        unsigned int a4,
        int a5)
{
  int result; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  unsigned int v12; // [esp-8h] [ebp-14h]
  void **v14; // [esp-4h] [ebp-10h]
  unsigned int v15; // [esp+4h] [ebp-8h] BYREF
  unsigned int v16; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  v15 = a1;
  if ( a4 != -1 )
  {
    v6 = *(_DWORD *)(a1 + 12);
    result = 0;
    if ( a4 > v6 )
    {
      result = ULongLongToULong((int *)&v16, 2LL * v6, a2);
      if ( result >= 0 )
      {
        v7 = v16;
        if ( v16 - v6 > 0x1000 )
          v7 = v6 + 4096;
        v8 = a4;
        if ( a4 <= v7 )
          v8 = v7;
        if ( v8 == -1 )
        {
          v7 = -2;
        }
        else if ( a4 > v7 )
        {
          v7 = a4;
        }
        v9 = v15;
        v16 = 0;
        result = ULongLongToULong((int *)&v15, 4LL * v7, a3);
        if ( result >= 0 )
        {
          result = CTLocalAllocPolicy::Realloc(*(void **)v9, v15, &v16, v12, v14);
          v10 = v16;
          if ( result >= 0 )
          {
            *(_DWORD *)(v9 + 12) = v7;
            *(_DWORD *)v9 = v10;
          }
        }
      }
    }
  }
  return result;
}
