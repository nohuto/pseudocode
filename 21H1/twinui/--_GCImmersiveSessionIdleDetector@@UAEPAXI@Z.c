/*
 * XREFs of ??_GCImmersiveSessionIdleDetector@@UAEPAXI@Z @ 0x103BC8FD
 * Callers:
 *     ??_ECImmersiveSessionIdleDetector@@WM@AEPAXI@Z @ 0x101629C0 (--_ECImmersiveSessionIdleDetector@@WM@AEPAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveWindowMessageNotificationInternal@@@@@@QAEXXZ @ 0x101D55B3 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTCo.c)
 */

CImmersiveSessionIdleDetector *__thiscall CImmersiveSessionIdleDetector::`scalar deleting destructor'(
        CImmersiveSessionIdleDetector *this,
        char a2)
{
  CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::RemoveAndReleaseAll((_DWORD *)this + 18);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 72);
  *((_DWORD *)this + 14) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveSessionIdleDetector *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
