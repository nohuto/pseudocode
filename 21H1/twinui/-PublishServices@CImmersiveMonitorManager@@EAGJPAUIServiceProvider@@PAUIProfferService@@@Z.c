/*
 * XREFs of ?PublishServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10111B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A37A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VCImmersiveProxyMonitor@@AAPAUProxyMonitorInfo@@AAKPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveProxyMonitor@@@12@AAPAUProxyMonitorInfo@@AAK$$QAPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x101122CB (--$Make@VCImmersiveProxyMonitor@@AAPAUProxyMonitorInfo@@AAKPAV-$CCoSimpleArray@UPENDING_DISPLAY_.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall CImmersiveMonitorManager::PublishServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // eax
  IUnknown *v5; // esi
  int v6; // eax
  HRESULT v7; // esi
  int v9; // [esp+0h] [ebp-34h]
  int v10; // [esp+18h] [ebp-1Ch]
  void *v11; // [esp+1Ch] [ebp-18h] BYREF
  IUnknown *v12; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-10h]
  int v14; // [esp+30h] [ebp-4h]

  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
          this != (CImmersiveMonitorManager *)44 ? (_RTL_CRITICAL_SECTION *)((char *)this + 44) : 0,
          v9);
  v14 = 0;
  CImmersiveMonitorManager::_s_wpMonitorManager = (CImmersiveMonitorManager *)((char *)this - 44);
  *((_DWORD *)this + 19) = FindWindowW(L"Shell_TrayWnd", 0);
  *((_DWORD *)this + 20) = FindWindowW(L"Progman", 0);
  v3 = operator new(0xCu, (const struct std::nothrow_t *)std::nothrow);
  v11 = v3;
  LOBYTE(v14) = 1;
  if ( v3 )
  {
    *v3 = 0;
    v3[1] = 0;
    v3[2] = 0;
  }
  else
  {
    v3 = 0;
  }
  LOBYTE(v14) = 0;
  *((_DWORD *)this + 46) = v3;
  if ( v3 )
  {
    v11 = (char *)this + 148;
    v4 = (_DWORD *)Microsoft::WRL::Details::Make<CImmersiveProxyMonitor,ProxyMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                     (char *)this + 120,
                     &v11);
    LOBYTE(v14) = 2;
    v5 = *v4 != 0 ? (IUnknown *)(*v4 + 36) : 0;
    v12 = v5;
    *v4 = 0;
    LOBYTE(v14) = 4;
    v6 = v13;
    if ( v13 )
    {
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v6);
    }
    if ( v5 )
    {
      v7 = IUnknown_SetSite(v5, (IUnknown *)this - 11);
      if ( v7 >= 0 )
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(*((int **)this + 46), (int *)&v12);
    }
    else
    {
      v7 = -2147024882;
    }
    LOBYTE(v14) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    if ( v7 >= 0 )
      v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, const GUID *const, IServiceProvider *, DWORD *), struct IProfferService *, SID *, char *, char *))a3->lpVtbl->ProfferService)(
             a3->lpVtbl->ProfferService,
             a3,
             &SID_IImmersiveMonitorService,
             this != (CImmersiveMonitorManager *)44 ? (char *)this - 8 : 0,
             (char *)this + 88);
  }
  else
  {
    v7 = -2147024882;
  }
  v14 = -1;
  if ( v10 >= 0 )
    LeaveCriticalSection(this != (CImmersiveMonitorManager *)44 ? (LPCRITICAL_SECTION)((char *)this + 44) : 0);
  return v7;
}
