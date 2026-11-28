/*
 * XREFs of ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69A27C5D (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi_ea_69A27C5D.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A2942C (-Destroy@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?GetSpace@CCDBurn@@UAGJPA_K0@Z @ 0x69A29E90 (-GetSpace@CCDBurn@@UAGJPA_K0@Z.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QAEXXZ @ 0x69A2B56A (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A2B5E7 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E (-_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AAEXXZ @ 0x69A2D035 (-_CloseBurnerView@CCDBurn@@AAEXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07 (-_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z.c)
 *     ?_ResetBurnState@CCDBurn@@AAEXXZ @ 0x69A32CB0 (-_ResetBurnState@CCDBurn@@AAEXXZ.c)
 *     ?_TallyStagedFiles@CCDBurn@@AAEJXZ @ 0x69A344CD (-_TallyStagedFiles@CCDBurn@@AAEJXZ.c)
 *     ?_VerifyEnoughSpaceOnDisc@CCDBurn@@AAEJ_K@Z @ 0x69A34930 (-_VerifyEnoughSpaceOnDisc@CCDBurn@@AAEJ_K@Z.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AAEJ_K@Z @ 0x69A34BAD (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AAEJ_K@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A34DE8 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

unsigned int __userpurge CCDBurn::_BurnThread@<eax>(OLECHAR *a1@<edi>, CCDBurn *a2)
{
  int v2; // ecx
  int v3; // ecx
  HRESULT Space; // esi
  int v5; // ecx
  HWND Parent; // eax
  int v7; // ecx
  struct Shell32Logging *v8; // eax
  HWND v10; // eax
  HWND v11; // eax
  HWND v12; // [esp-10h] [ebp-110h]
  LPARAM v13; // [esp+0h] [ebp-100h]
  LPARAM v14; // [esp+0h] [ebp-100h]
  void **v15; // [esp+10h] [ebp-F0h] BYREF
  _BYTE v16[12]; // [esp+14h] [ebp-ECh] BYREF
  int v17; // [esp+20h] [ebp-E0h]
  char *v18; // [esp+28h] [ebp-D8h]
  char v19[8]; // [esp+2Ch] [ebp-D4h] BYREF
  GUID v20; // [esp+34h] [ebp-CCh] BYREF
  _BYTE v21[104]; // [esp+54h] [ebp-ACh] BYREF
  volatile signed __int32 *v22; // [esp+BCh] [ebp-44h] BYREF
  int v23; // [esp+C8h] [ebp-38h] BYREF
  unsigned __int64 v24; // [esp+CCh] [ebp-34h] BYREF
  IDiscMaster2 v25; // [esp+D4h] [ebp-2Ch] BYREF
  struct IFileSystemImage *v26; // [esp+D8h] [ebp-28h] BYREF
  struct IDiscFormat2Data *v27; // [esp+DCh] [ebp-24h] BYREF
  _BYTE v28[8]; // [esp+E0h] [ebp-20h] BYREF
  unsigned __int64 v29[2]; // [esp+E8h] [ebp-18h] BYREF
  int v30; // [esp+FCh] [ebp-4h]

  v15 = &wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)&v15,
    (struct wil::CallContextInfo *)v21,
    0);
  v18 = v19;
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>(
    v19,
    v2);
  v23 = 0;
  v15 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)&v15);
  v30 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_BurnThread_Start,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  CCDBurn::_ResetBurnState(a2);
  Space = CCDBurn::_TallyStagedFiles(a2);
  if ( Space >= 0 )
  {
    Space = CCDBurn::GetSpace((CCDBurn *)((char *)a2 + 40), &v24, v29);
    if ( Space >= 0 )
    {
      Space = CCDBurn::_VerifyEnoughSpaceOnDisc(a2, v29[0]);
      if ( Space >= 0 )
      {
        Space = CCDBurn::_WarnIfFinalSessionOnBlankDisc(a2, v29[0]);
        if ( Space >= 0 )
        {
          v25.lpVtbl = 0;
          LOBYTE(v30) = 2;
          HIDWORD(v24) = 0;
          Space = CoCreateInstance(
                    &CLSID_MsftDiscMaster2,
                    0,
                    0x4017u,
                    &_GUID_27354130_7f64_5b0f_8f00_5d77afbe261e,
                    (LPVOID *)&v24 + 1);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(
                      &v25,
                      (const unsigned __int16 *)v13,
                      (struct IDiscRecorder2 **)HIDWORD(v13));
            if ( Space >= 0 )
            {
              v27 = 0;
              LOBYTE(v30) = 3;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0,
                        0x17u,
                        &_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        (LPVOID *)&v27);
              if ( Space >= 0 )
              {
                Space = ((int (__thiscall *)(HRESULT (__stdcall *)(IDiscFormat2Data *, IDiscRecorder2 *), struct IDiscFormat2Data *, struct IDiscMaster2Vtbl *))v27->lpVtbl->put_Recorder)(
                          v27->lpVtbl->put_Recorder,
                          v27,
                          v25.lpVtbl);
                if ( Space >= 0 )
                {
                  a1 = SysAllocString(L"Windows");
                  Space = ((int (__thiscall *)(HRESULT (__stdcall *)(IDiscFormat2Data *, BSTR), struct IDiscFormat2Data *, OLECHAR *))v27->lpVtbl->put_ClientName)(
                            v27->lpVtbl->put_ClientName,
                            v27,
                            a1);
                  SysFreeString(a1);
                  if ( Space >= 0 )
                  {
                    Space = ((int (__thiscall *)(HRESULT (__stdcall *)(IDiscFormat2Data *, LONG *), struct IDiscFormat2Data *, char *))v27->lpVtbl->get_FreeSectorsOnMedia)(
                              v27->lpVtbl->get_FreeSectorsOnMedia,
                              v27,
                              (char *)v29 + 4);
                    if ( Space >= 0 )
                    {
                      v26 = 0;
                      LOBYTE(v30) = 4;
                      Space = CCDBurn::_CreateFilesystemImage(a2, v27, v5, &v26);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView(a2);
                        Space = CCDBurn::_BurnJolietImage((IPropertyBag **)a2, v26, (IUnknown *)v27);
                      }
                      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v26);
                    }
                  }
                }
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v27);
            }
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
          LOBYTE(v30) = 0;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v24 + 1);
        }
      }
    }
  }
  if ( *((_DWORD *)a2 + 155) )
    goto LABEL_21;
  if ( Space == -2147023673 )
  {
    v12 = (HWND)*((_DWORD *)a2 + 153);
    *((_DWORD *)a2 + 155) = 1;
    Parent = GetParent(v12);
    PostMessageW(Parent, 0x471u, 5uLL, v13);
LABEL_21:
    Space = 1;
    goto LABEL_22;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), Space);
  }
  else
  {
    SHTraceSQMCount(4323, (const EVENT_DESCRIPTOR *)CDBurn_SQM_Mastered_Session, (int)a1);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a2 + 152), L"HR", Space);
  v10 = GetParent(*((HWND *)a2 + 153));
  PostMessageW(v10, 0x470u, 0x200000000uLL, v13);
  v11 = GetParent(*((HWND *)a2 + 153));
  PostMessageW(v11, 0x471u, 1uLL, v14);
LABEL_22:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v15, Space);
  CCDBurn::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_BurnThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  v15 = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  wil::details::shared_buffer::reset(&v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( *(_DWORD *)v19 == 1 )
  {
    *(_DWORD *)v19 = 2;
    v8 = Shell32Logging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v8 + 1), &v20);
  }
  *(_DWORD *)v19 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return 0;
}
