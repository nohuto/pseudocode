/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D
 * Callers:
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z @ 0x10203A82 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z.c)
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1021027D (-_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z @ 0x102B3120 (-s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 *     ?CleanupHistoryItems@@YGJ_N@Z @ 0x103DEA8D (-CleanupHistoryItems@@YGJ_N@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(
        unsigned int *this,
        unsigned int a2)
{
  unsigned int v3; // eax
  unsigned int *v4; // ebx
  int v5; // ecx
  unsigned int v6; // edx
  size_t v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h]

  v9 = 0;
  v3 = this[1];
  if ( a2 >= v3 )
    v3 = a2;
  v4 = (unsigned int *)(v3 + 1);
  if ( v3 + 1 <= this[3]
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)this,
               v4,
               this,
               v3 + 1,
               (int)this),
        v9 = v5,
        v5 >= 0) )
  {
    v6 = this[1];
    if ( a2 < v6 )
    {
      LODWORD(v8) = 4 * (v6 - a2);
      memmove((void *)(*this + 4 * a2 + 4), (const void *)(*this + 4 * a2), v8);
    }
    v5 = v9;
    this[1] = (unsigned int)v4;
  }
  return v5;
}
