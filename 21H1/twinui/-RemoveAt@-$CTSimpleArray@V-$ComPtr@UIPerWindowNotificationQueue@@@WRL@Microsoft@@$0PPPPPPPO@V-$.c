/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x102A9B5F
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)(4 * a3 + *a1));
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 4 * (v5 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
