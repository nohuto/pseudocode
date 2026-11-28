/*
 * XREFs of ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049
 * Callers:
 *     ??_EComponentUIHostedAppFrame@@EAEPAXI@Z @ 0x10320390 (--_EComponentUIHostedAppFrame@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x1011FF43 (-InternalRelease@-$ComPtr@U-$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x101B5EB6 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C3C91 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$ChainInt.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C3DF4 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionAr.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UAE@XZ @ 0x1031FFC9 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$ChainInterfaces@UIHos.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AAEJPAUHWND__@@@Z @ 0x103207C6 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AAEJPAUHWND__@@@Z.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z @ 0x10320AA6 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AAEJ_N@Z.c)
 *     ?PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SGXXZ @ 0x103212D7 (-PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SGXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __usercall ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(
        ComponentUIHostedAppFrame *this@<ecx>,
        int (__thiscall *a2)(_DWORD, int)@<esi>)
{
  void *v3; // eax
  unsigned int v4; // ecx
  int v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // ecx
  char *v9; // esi
  void *v10; // ecx
  void *v11; // ecx
  void (__thiscall ***v12)(_DWORD, int); // ebx
  void *v13; // ecx
  void *v14; // ecx
  DirectUI::Element *v15; // ecx
  void *v16; // [esp+0h] [ebp-20h]
  const char *v17; // [esp+4h] [ebp-1Ch]
  int v18; // [esp+8h] [ebp-18h]
  int v19; // [esp+10h] [ebp-10h] BYREF
  int v20; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  *(_DWORD *)this = &ComponentUIHostedAppFrame::`vftable'{for `IInspectable'};
  *((_DWORD *)this + 1) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_DWORD *)this + 2) = &ComponentUIHostedAppFrame::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 3) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_DWORD *)this + 4) = &ComponentUIHostedAppFrame::`vftable'{for `IObjectWithWindow'};
  *((_DWORD *)this + 5) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_DWORD *)this + 8) = &ComponentUIHostedAppFrame::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 9) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_DWORD *)this + 10) = &ComponentUIHostedAppFrame::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 11) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationTaskCompletion>'};
  *((_DWORD *)this + 14) = &ComponentUIHostedAppFrame::`vftable';
  if ( *((_DWORD *)this + 15) )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::InternalAddRef((volatile signed __int32 *)this);
    if ( *((_DWORD *)this + 25) )
    {
      v3 = (void *)ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(this, *((HWND *)this + 25));
      v4 = (unsigned int)retaddr;
      if ( (int)v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          v3,
          (unsigned int)v16,
          v17,
          v18);
      if ( *((_BYTE *)this + 104) )
        ComponentUIHostedAppFrame::HideApplicationImpl(this, 0);
      v5 = *((_DWORD *)this + 23);
      *((_BYTE *)this + 105) = 1;
      if ( v5 )
      {
        v19 = 0;
        a2 = *(int (__thiscall **)(_DWORD, int))v5;
        v6 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v5 + 12))(
                       *(_DWORD *)(*(_DWORD *)v5 + 12),
                       v5,
                       &_GUID_d5ccc20d_8f76_480d_95b6_e3be2e94a5c2,
                       &v19);
        v4 = (unsigned int)retaddr;
        if ( (int)v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            v6,
            (unsigned int)v16,
            v17,
            v18);
        if ( v19 )
        {
          a2 = *(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 24);
          v7 = (void *)a2(a2, v19);
          v4 = (unsigned int)retaddr;
          if ( (int)v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
              v7,
              (unsigned int)v16,
              v17,
              v18);
          if ( v19 )
          {
            a2 = *(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8);
            a2(a2, v19);
          }
        }
      }
      if ( SHProcessMessagesUntilEvent(
             *((_DWORD *)this + 21),
             v4,
             (unsigned int)a2,
             (void **)0x1388,
             v16,
             (unsigned int)v17) == 258 )
        FilePickerTelemetryDesktop::PickerAppTerminationTimeout();
      *((_BYTE *)this + 105) = 0;
      *((_DWORD *)this + 25) = 0;
    }
    DestroyWindow(*((HWND *)this + 15));
    *((_DWORD *)this + 15) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::InternalRelease((volatile signed __int32 *)this);
  }
  v8 = *((_DWORD *)this + 22);
  if ( v8 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v8 + 20))(
      *(_DWORD *)(*(_DWORD *)v8 + 20),
      *((_DWORD *)this + 22));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease((int *)this + 34);
  v9 = (char *)this + 124;
  v20 = 0;
  if ( *((_DWORD *)this + 33) )
    CCrashDetector::StopMonitoring((PTP_WAIT *)this + 31);
  LOBYTE(v20) = 1;
  v10 = (void *)*((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v10) )
    CloseHandle(v11);
  LOBYTE(v20) = 3;
  v12 = *(void (__thiscall ****)(_DWORD, int))v9;
  *(_DWORD *)v9 = 0;
  if ( v12 )
    (**v12)(v12, 1);
  v20 = -1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)this + 24);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)this + 23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  v20 = 4;
  v13 = (void *)*((_DWORD *)this + 21);
  *((_DWORD *)this + 21) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v13) )
    CloseHandle(v14);
  v15 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v20 = -1;
  *((_DWORD *)this + 19) = 0;
  if ( v15 )
    DirectUI::Element::Destroy(v15, 1);
  v20 = 5;
  if ( *((int *)this + 16) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_appCrashUIResourceManager);
    *((_DWORD *)this + 16) = -2147024875;
  }
  v20 = 6;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>((int *)this);
}
