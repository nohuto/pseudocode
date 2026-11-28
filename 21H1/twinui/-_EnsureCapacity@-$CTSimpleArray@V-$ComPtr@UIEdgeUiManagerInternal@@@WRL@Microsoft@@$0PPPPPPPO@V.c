/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A0328
 * Callers:
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@PAI@Z @ 0x100A00D3 (--$_Add@$$QAV-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdge.c)
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNot.c)
 *     ??$_Add@ABV?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@PAI@Z @ 0x1011F3AC (--$_Add@ABV-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@.c)
 *     ?TrackCoverWindow@TabletModeController@@UAGXPAUHWND__@@H@Z @ 0x10123C30 (-TrackCoverWindow@TabletModeController@@UAGXPAUHWND__@@H@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_EnsureCapacity@<eax>(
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
  unsigned int v9; // ebx
  unsigned int v11; // [esp-8h] [ebp-14h]
  void **v13; // [esp-4h] [ebp-10h]
  unsigned int v15; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  if ( a4 != -1 )
  {
    v6 = *(_DWORD *)(a1 + 12);
    result = 0;
    if ( a4 > v6 )
    {
      result = ULongLongToULong(2LL * v6, a2);
      if ( result >= 0 )
      {
        v7 = v15;
        if ( v15 - v6 > 0x1000 )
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
        v15 = 0;
        result = ULongLongToULong(4LL * v7, a3);
        if ( result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(*(void **)a1, a1, &v15, v11, v13);
          v9 = v15;
          if ( result >= 0 )
          {
            *(_DWORD *)(a1 + 12) = v7;
            *(_DWORD *)a1 = v9;
          }
        }
      }
    }
  }
  return result;
}
