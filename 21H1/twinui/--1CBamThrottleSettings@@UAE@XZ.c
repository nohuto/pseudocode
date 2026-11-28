/*
 * XREFs of ??1CBamThrottleSettings@@UAE@XZ @ 0x101D6226
 * Callers:
 *     ??_ECBamThrottleSettings@@UAEPAXI@Z @ 0x101D63F4 (--_ECBamThrottleSettings@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

void __thiscall CBamThrottleSettings::~CBamThrottleSettings(CBamThrottleSettings *this)
{
  int **v2; // esi
  int *v3; // edx
  int *v4; // ecx
  int v5; // eax
  int **v6; // esi
  int *v7; // edx
  int *v8; // ecx
  int v9; // eax
  REGHANDLE v10; // [esp-8h] [ebp-24h]

  *(_DWORD *)this = &CBamThrottleSettings::`vftable';
  *((_DWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_DWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_DWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `IImmersiveMonitorNotification'};
  *((_DWORD *)this + 19) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBamThrottleSettings>'};
  v10 = qword_10439B70;
  dword_10439B58 = 0;
  qword_10439B70 = 0LL;
  EventUnregister(v10);
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll((void **)this + 50);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 48);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 41);
  v2 = (int **)((char *)this + 128);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (int *)v2 )
      break;
    v4 = (int *)v3[1];
    v5 = *v3;
    *v4 = *v3;
    *(_DWORD *)(v5 + 4) = v4;
    operator delete(v3);
  }
  *((_DWORD *)this + 35) = 0;
  if ( *((_DWORD *)this + 34) )
    operator delete(*((void **)this + 34));
  if ( *((_DWORD *)this + 29) )
  {
    operator delete(*((void **)this + 29));
    *((_DWORD *)this + 29) = 0;
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 31) = 0;
  }
  v6 = (int **)((char *)this + 96);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (int *)v6 )
      break;
    v8 = (int *)v7[1];
    v9 = *v7;
    *v8 = *v7;
    *(_DWORD *)(v9 + 4) = v8;
    operator delete(v7);
  }
  *((_DWORD *)this + 27) = 0;
  if ( *((_DWORD *)this + 26) )
    operator delete(*((void **)this + 26));
  *((_DWORD *)this + 21) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CBamThrottleSettings *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
