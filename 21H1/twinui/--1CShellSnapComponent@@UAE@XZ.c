/*
 * XREFs of ??1CShellSnapComponent@@UAE@XZ @ 0x103856D6
 * Callers:
 *     ??_ECShellSnapComponent@@UAEPAXI@Z @ 0x10385935 (--_ECShellSnapComponent@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

void __thiscall CShellSnapComponent::~CShellSnapComponent(CShellSnapComponent *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll((void **)this + 31);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 29);
  v2 = *((_DWORD *)this + 28);
  if ( v2 )
  {
    *((_DWORD *)this + 28) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = *((_DWORD *)this + 27);
  if ( v3 )
  {
    *((_DWORD *)this + 27) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 26);
  v4 = *((_DWORD *)this + 25);
  if ( v4 )
  {
    *((_DWORD *)this + 25) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 24);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 23);
  v5 = *((_DWORD *)this + 22);
  if ( v5 )
  {
    *((_DWORD *)this + 22) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v6 = *((_DWORD *)this + 21);
  if ( v6 )
  {
    *((_DWORD *)this + 21) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  v7 = *((_DWORD *)this + 20);
  if ( v7 )
  {
    *((_DWORD *)this + 20) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 17);
  *((_DWORD *)this + 16) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CShellSnapComponent *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
