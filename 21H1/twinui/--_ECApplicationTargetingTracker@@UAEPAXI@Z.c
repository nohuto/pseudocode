/*
 * XREFs of ??_ECApplicationTargetingTracker@@UAEPAXI@Z @ 0x101C7860
 * Callers:
 *     ??_ECApplicationTargetingTracker@@WBE@AEPAXI@Z @ 0x10157080 (--_ECApplicationTargetingTracker@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

CApplicationTargetingTracker *__thiscall CApplicationTargetingTracker::`vector deleting destructor'(
        CApplicationTargetingTracker *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 30);
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll((void **)this + 24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  *((_DWORD *)this + 20) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CApplicationTargetingTracker *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
