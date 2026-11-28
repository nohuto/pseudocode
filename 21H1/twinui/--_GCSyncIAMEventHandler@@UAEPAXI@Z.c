/*
 * XREFs of ??_GCSyncIAMEventHandler@@UAEPAXI@Z @ 0x10301DD1
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WM@AEPAXI@Z @ 0x1015E640 (--_ECSyncIAMEventHandler@@WM@AEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

CSyncIAMEventHandler *__thiscall CSyncIAMEventHandler::`scalar deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll((void **)this + 19);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
  *((_DWORD *)this + 14) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSyncIAMEventHandler *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
