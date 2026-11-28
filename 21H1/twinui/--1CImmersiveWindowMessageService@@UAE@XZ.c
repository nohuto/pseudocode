/*
 * XREFs of ??1CImmersiveWindowMessageService@@UAE@XZ @ 0x103BC413
 * Callers:
 *     ??_GCImmersiveWindowMessageService@@UAEPAXI@Z @ 0x103BC530 (--_GCImmersiveWindowMessageService@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveWindowMessageNotificationInternal@@@@@@QAEXXZ @ 0x101D55B3 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTCo.c)
 */

void __thiscall CImmersiveWindowMessageService::~CImmersiveWindowMessageService(CImmersiveWindowMessageService *this)
{
  if ( *((_DWORD *)this + 43) )
  {
    CoTaskMemFree(*((LPVOID *)this + 43));
    *((_DWORD *)this + 43) = 0;
  }
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 46) = 0;
  if ( *((_DWORD *)this + 39) )
  {
    CoTaskMemFree(*((LPVOID *)this + 39));
    *((_DWORD *)this + 39) = 0;
  }
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 42) = 0;
  if ( *((_DWORD *)this + 35) )
  {
    CoTaskMemFree(*((LPVOID *)this + 35));
    *((_DWORD *)this + 35) = 0;
  }
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 38) = 0;
  CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::RemoveAndReleaseAll((_DWORD *)this + 29);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 116);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 84));
  *((_DWORD *)this + 20) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 18);
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveWindowMessageService *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
