/*
 * XREFs of ?Destroy@BackTracker@@AAEXXZ @ 0x1038169E
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UAGJXZ @ 0x100FDD30 (-PerformDelayedInitialization@BackTracker@@UAGJXZ.c)
 *     ?SubscribeToServices@BackTracker@@UAGJPAUIServiceProvider@@@Z @ 0x100FE610 (-SubscribeToServices@BackTracker@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@BackTracker@@UAGJPAUIServiceProvider@@@Z @ 0x10382A20 (-UnsubscribeFromServices@BackTracker@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEXXZ @ 0x10124D3D (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 */

void __thiscall BackTracker::Destroy(BackTracker *this)
{
  int v2; // edx

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 85);
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll((void **)this + 19);
  *((_DWORD *)this + 83) = 1;
  v2 = *((_DWORD *)this + 78);
  *((_BYTE *)this + 336) = 0;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 78);
  }
  if ( *((_DWORD *)this + 82) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 76) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 76) + 16),
      *((_DWORD *)this + 76),
      *((_DWORD *)this + 82));
    *((_DWORD *)this + 82) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 76);
  if ( *((_DWORD *)this + 81) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 75) + 40))(
      *(_DWORD *)(**((_DWORD **)this + 75) + 40),
      *((_DWORD *)this + 75),
      *((_DWORD *)this + 81));
    *((_DWORD *)this + 81) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 75);
  if ( *((_DWORD *)this + 80) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 74) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 74) + 52),
      *((_DWORD *)this + 74),
      *((_DWORD *)this + 80));
    *((_DWORD *)this + 80) = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 74);
  if ( *((_DWORD *)this + 79) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 73) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 73) + 16),
      *((_DWORD *)this + 73),
      *((_DWORD *)this + 79));
    *((_DWORD *)this + 79) = 0;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 73);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 72);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 71);
}
