/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801EEE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x1800D7EAC (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D8220 (-Release@CCDBurn@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E8FE0 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801E9084 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801EAB1C (-Destroy@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1801EB8E0 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801ED318 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801ED664 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ED77C (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801EEAF4 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801EF854 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801EFF94 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F3414 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1801F8060 (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801F8310 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801F835C (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801F83D8 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801F9614 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z @ 0x1801F9EF0 (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801FA1D0 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCDBurn::_BurnThread(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int Space; // edi
  struct IDiscMaster2 *v5; // rdx
  struct IDiscMaster2 *v6; // rbx
  OLECHAR *v7; // rbx
  int v8; // r8d
  HWND Parent; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  HWND v13; // rax
  HWND v14; // rax
  struct IDiscFormat2Data *ppv; // [rsp+38h] [rbp-D0h] BYREF
  struct IDiscRecorder2 *v16; // [rsp+40h] [rbp-C8h] BYREF
  struct IFileSystemImage *v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  void **v19; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v20[24]; // [rsp+60h] [rbp-A8h] BYREF
  int v21; // [rsp+78h] [rbp-90h]
  _BYTE v22[248]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v23[16]; // [rsp+188h] [rbp+80h] BYREF
  struct IDiscMaster2 *v24[2]; // [rsp+198h] [rbp+90h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v19);
  v19 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)&v19);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_CDBurn_BurnThread_Start, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  CCDBurn::_SetStatus((CCDBurn *)a1, 0x3118u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)a1, 0);
  CCDBurn::_SetProgress((CCDBurn *)a1, 0);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)a1);
  if ( Space >= 0 )
  {
    Space = CCDBurn::GetSpace((CCDBurn *)(a1 + 80), (unsigned __int64 *)&v16, (unsigned __int64 *)v24);
    if ( Space >= 0 )
    {
      Space = 0;
      v5 = (struct IDiscMaster2 *)*((_QWORD *)a1 + 92);
      v6 = v24[0];
      if ( v5 > v24[0] )
        Space = CCDBurn::_SetDiscFullError((CCDBurn *)a1, (unsigned __int64)v5, (unsigned __int64)v24[0]);
      if ( Space >= 0 )
      {
        Space = CCDBurn::_WarnIfFinalSessionOnBlankDisc((CCDBurn *)a1, (unsigned __int64)v6);
        if ( Space >= 0 )
        {
          v24[0] = 0LL;
          v16 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)v24);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v24[0], (const unsigned __int16 *)a1 + 66, &v16);
            if ( Space >= 0 )
            {
              ppv = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        (LPVOID *)&ppv);
              if ( Space >= 0 )
              {
                Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, struct IDiscRecorder2 *))ppv->lpVtbl->put_Recorder)(
                          ppv,
                          v16);
                if ( Space >= 0 )
                {
                  v7 = SysAllocString(L"Windows");
                  Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, OLECHAR *))ppv->lpVtbl->put_ClientName)(
                            ppv,
                            v7);
                  SysFreeString(v7);
                  if ( Space >= 0 )
                  {
                    Space = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int64 *))ppv->lpVtbl->get_FreeSectorsOnMedia)(
                              ppv,
                              &v18);
                    if ( Space >= 0 )
                    {
                      v17 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage((CCDBurn *)a1, ppv, v8, &v17);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)a1);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)a1, v17, (IUnknown *)ppv);
                      }
                      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
                    }
                  }
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v24);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_23;
  if ( Space == -2147023673 )
  {
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    Space = 1;
    goto LABEL_24;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)Space);
    }
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", Space);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x470u, 0LL, 2LL);
  v14 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v14, 0x471u, 1uLL, 0LL);
LABEL_24:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v19,
    Space);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_CDBurn_BurnThread_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v24);
  v19 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return 0LL;
}
