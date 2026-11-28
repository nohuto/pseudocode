/*
 * XREFs of ??1CImmersiveProxyMonitor@@UAE@XZ @ 0x102D6DD8
 * Callers:
 *     ??_ECImmersiveMonitor@@UAEPAXI@Z @ 0x102D72F4 (--_ECImmersiveMonitor@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?_Tidy@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXXZ @ 0x102D8AC4 (-_Tidy@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferServ.c)
 */

void __thiscall CImmersiveProxyMonitor::~CImmersiveProxyMonitor(CImmersiveProxyMonitor *this)
{
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 124);
  if ( *((_DWORD *)this + 27) )
  {
    CoTaskMemFree(*((LPVOID *)this + 27));
    *((_DWORD *)this + 27) = 0;
  }
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 0;
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll((void **)this + 23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 21);
  *((_DWORD *)this + 18) = -1073741823;
  std::vector<AgileProfferServiceImpl::ServiceItem>::_Tidy((char *)this + 44);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveProxyMonitor *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
