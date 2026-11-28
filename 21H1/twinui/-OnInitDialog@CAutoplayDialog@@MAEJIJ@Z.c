/*
 * XREFs of ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z @ 0x101CA8C0 (-AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z.c)
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ @ 0x101CB300 (-GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z @ 0x101CBB6D (-OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CBFD0 (-ShowBanner@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z @ 0x101CC290 (-ShowSearching@CAutoPlayHandlerChooser@@MAEXH@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ @ 0x101CC4D0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MAEJXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX$$QAW4AutoPlayToastAction@0@@Z @ 0x101CDE0A (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101CEA2D (--0-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?CloseDialog@CAutoplayDialog@@QAEXXZ @ 0x101CED9F (-CloseDialog@CAutoplayDialog@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101CEDE6 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500 (-OnOK@CAutoplayDialog@@MAEJG@Z.c)
 *     ?StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG@Z @ 0x101D0799 (-StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG@Z.c)
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QAEXPBG_NK@Z @ 0x101D082A (-StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QAEXPBG_NK@Z.c)
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0B82 (-Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QAEXPBG_N1@Z.c)
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QAEX_N0@Z @ 0x101D0D82 (-Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QAEX_N0@Z.c)
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AAEJXZ @ 0x101D1A60 (-_CheckDefaultHandler@CAutoplayDialog@@AAEJXZ.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D296F (-_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z @ 0x101D2B9F (-_PopulateUIFromContentHandler@CAutoplayDialog@@AAEJPAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D2D1C (-_PopulateUIFromContentType@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D2DA9 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101D3FF1 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     _McTemplateU0zz_EventWriteTransfer@16 @ 0x101D435B (_McTemplateU0zz_EventWriteTransfer@16.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 */

int __thiscall CAutoplayDialog::OnInitDialog(CAutoplayDialog *this, unsigned int a2, int a3)
{
  int v4; // ebx
  int v5; // ecx
  void *v6; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // ebx
  struct IAutoplayContentHandler **v10; // ebx
  void *Instance; // eax
  void *v12; // ecx
  int v13; // eax
  void *v14; // eax
  void *v15; // ecx
  void *v16; // eax
  void *v17; // eax
  void *v18; // eax
  int v19; // eax
  PCWSTR *v20; // ebx
  void *v21; // eax
  int v22; // eax
  HWND v23; // eax
  void *v25; // [esp-4h] [ebp-1CCh]
  unsigned int v26; // [esp-4h] [ebp-1CCh]
  unsigned int v27; // [esp-4h] [ebp-1CCh]
  const unsigned __int16 *v28; // [esp-4h] [ebp-1CCh]
  unsigned int v29; // [esp-4h] [ebp-1CCh]
  void (__cdecl *v30)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-1C8h]
  const char *v31; // [esp+4h] [ebp-1C4h]
  int v32; // [esp+8h] [ebp-1C0h]
  int v33; // [esp+10h] [ebp-1B8h] BYREF
  int v34; // [esp+14h] [ebp-1B4h] BYREF
  bool v35[4]; // [esp+18h] [ebp-1B0h]
  bool v36[4]; // [esp+1Ch] [ebp-1ACh]
  int v37; // [esp+20h] [ebp-1A8h]
  int v38; // [esp+24h] [ebp-1A4h]
  void **v39; // [esp+28h] [ebp-1A0h] BYREF
  _BYTE v40[12]; // [esp+2Ch] [ebp-19Ch] BYREF
  int v41; // [esp+38h] [ebp-190h]
  int v42; // [esp+44h] [ebp-184h]
  GUID v43; // [esp+4Ch] [ebp-17Ch] BYREF
  _BYTE v44[104]; // [esp+6Ch] [ebp-15Ch] BYREF
  volatile signed __int32 *v45; // [esp+D4h] [ebp-F4h] BYREF
  _BYTE v46[8]; // [esp+E0h] [ebp-E8h] BYREF
  void **v47; // [esp+E8h] [ebp-E0h] BYREF
  _BYTE v48[12]; // [esp+ECh] [ebp-DCh] BYREF
  int v49; // [esp+F8h] [ebp-D0h]
  int v50; // [esp+104h] [ebp-C4h]
  GUID v51; // [esp+10Ch] [ebp-BCh] BYREF
  _BYTE v52[104]; // [esp+12Ch] [ebp-9Ch] BYREF
  volatile signed __int32 *v53; // [esp+194h] [ebp-34h] BYREF
  _BYTE v54[8]; // [esp+1A0h] [ebp-28h] BYREF
  _BYTE v55[28]; // [esp+1A8h] [ebp-20h] BYREF
  int v56; // [esp+1C4h] [ebp-4h]
  void *retaddr; // [esp+1CCh] [ebp+4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zz_EventWriteTransfer((char *)this + 16, *((_DWORD *)this + 2));
  v37 = 0;
  v4 = 0;
  v38 = 0;
  if ( SHWindowsPolicy(POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 66) )
    *((_DWORD *)this + 57) |= 8u;
  v25 = (void *)*((_DWORD *)this + 62);
  *((_DWORD *)this + 52) = 0;
  SetEvent(v25);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(
      11,
      (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 14),
      *((_DWORD *)WPP_GLOBAL_Control + 15));
  }
  if ( *((_DWORD *)this + 75) )
  {
    CAutoPlayHandlerChooser::AppendID(this, L"DXP", *((_DWORD *)this + 61));
    v6 = (void *)CAutoplayDialog::_PopulateUIForDeviceStage(this, *((struct IAutoplayDeviceHandler **)this + 70));
    if ( (int)v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        v6,
        (unsigned int)v30,
        v31,
        v32);
    v7 = 1;
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 59) )
  {
    v9 = *((_DWORD *)this + 67);
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v47,
      (int)"VolumeAutoplayInitiated",
      v5);
    v26 = *((_DWORD *)this + 67);
    v47 = &AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
    AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(
      (AutoplayUITelemetry::VolumeAutoplayInitiated *)&v47,
      *((const unsigned __int16 **)this + 59),
      (v9 & 0x1000) != 0,
      v26);
    v27 = *((_DWORD *)this + 61);
    v4 = 0;
    v35[0] = 0;
    v36[0] = 0;
    CAutoPlayHandlerChooser::AppendID(this, L"Volume", v27);
    if ( *((_DWORD *)this + 66) )
      CAutoPlayHandlerChooser::AppendID(this, L"Proximity", *((_DWORD *)this + 61));
    if ( !*((_DWORD *)this + 61) )
    {
      if ( *((_DWORD *)this + 65) )
      {
        CAutoPlayHandlerChooser::ShowSearching(this, 0, 1);
        v18 = (void *)CAutoplayDialog::_PopulateUIFromContentType(this, 0x8000u);
        if ( (int)v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
            v18,
            (unsigned int)v30,
            v31,
            v32);
      }
      else
      {
        CAutoplayDialog::CloseDialog(this);
        v36[0] = 1;
      }
      goto LABEL_37;
    }
    v10 = (struct IAutoplayContentHandler **)((char *)this + 284);
    Instance = (void *)CoCreateInstance(
                         &CLSID_AutoplayContentHandler,
                         0,
                         3u,
                         &_GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                         (LPVOID *)this + 71);
    v12 = retaddr;
    if ( (int)Instance < 0
      || (Instance = (void *)(*(int (__thiscall **)(_DWORD, struct IAutoplayContentHandler *, _DWORD, _DWORD))(*(_DWORD *)*v10 + 12))(
                               *(_DWORD *)(*(_DWORD *)*v10 + 12),
                               *v10,
                               *((_DWORD *)this + 61),
                               *((_DWORD *)this + 59)),
          v12 = retaddr,
          (int)Instance < 0) )
    {
      wil::details::in1diag3::_Log_Hr(
        v12,
        (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        Instance,
        (unsigned int)v30,
        v31,
        v32);
      v4 = v38;
LABEL_37:
      AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        (AutoplayUITelemetry::VolumeAutoplayInitiated *)&v47,
        v35[0],
        v36[0]);
      v47 = &AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
      wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v47);
      wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v54);
      v56 = 0;
      wil::details::shared_buffer::reset(&v53);
      v56 = -1;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v52);
      if ( v50 == 1 )
      {
        v50 = 2;
        v19 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
        _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v19 + 4), &v51);
      }
      v50 = 3;
      if ( v49 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v48);
      v7 = v37;
      goto LABEL_42;
    }
    v13 = *((_DWORD *)this + 61);
    if ( v13 == 3 || v13 == 5 )
    {
      v16 = (void *)CAutoplayDialog::_PopulateUIFromContentType(this, *((_DWORD *)this + 61));
      if ( (int)v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
          v16,
          (unsigned int)v30,
          v31,
          v32);
      v14 = (void *)CAutoplayDialog::_PopulateUIFromContentType(this, *((_DWORD *)this + 61) & 0xFFFFFFFE);
      v15 = retaddr;
      if ( (int)v14 >= 0 )
        goto LABEL_29;
    }
    else
    {
      v14 = (void *)CAutoplayDialog::_PopulateUIFromContentHandler(this, *v10, 0);
      v15 = retaddr;
      if ( (int)v14 >= 0 )
        goto LABEL_29;
    }
    wil::details::in1diag3::_Log_Hr(
      v15,
      (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
      v14,
      (unsigned int)v30,
      v31,
      v32);
LABEL_29:
    if ( *((_DWORD *)this + 65) )
    {
      v17 = (void *)CAutoplayDialog::_PopulateUIFromContentType(this, 0x8000u);
      if ( (int)v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
          v17,
          (unsigned int)v30,
          v31,
          v32);
    }
    CAutoplayDialog::_OnSniffComplete(this, *((_DWORD *)this + 61));
    v4 = 1;
    v35[0] = 1;
    goto LABEL_37;
  }
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v39,
    (int)"NonvolumeAutoplay",
    v5);
  v28 = (const unsigned __int16 *)*((_DWORD *)this + 2);
  v39 = &AutoplayUITelemetry::NonvolumeAutoplay::`vftable';
  AutoplayUITelemetry::NonvolumeAutoplay::StartActivity((AutoplayUITelemetry::NonvolumeAutoplay *)&v39, v28);
  v29 = *((_DWORD *)this + 61);
  v36[0] = 0;
  v35[0] = 0;
  CAutoPlayHandlerChooser::AppendID(this, L"Device", v29);
  v20 = (PCWSTR *)((char *)this + 240);
  (*(void (__thiscall **)(_DWORD, _DWORD, int, char *))(**((_DWORD **)this + 70) + 48))(
    *(_DWORD *)(**((_DWORD **)this + 70) + 48),
    *((_DWORD *)this + 70),
    1,
    (char *)this + 240);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), *v20);
  }
  CAutoplayDialog::_CheckDefaultHandler(this);
  if ( *v20 )
  {
    if ( StrCmpW(*v20, L"MSTakeNoAction") )
    {
      if ( CAutoplayDialog::_CheckForNewHandlers(this, 0) )
      {
        CAutoplayDialog::OnOK(this, 0);
        v33 = 1;
        AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v33);
        v36[0] = 1;
      }
      else
      {
        v35[0] = 1;
      }
    }
    else
    {
      v34 = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v34);
      CAutoplayDialog::HandleCancel(this, 0, 0);
    }
    v7 = v37;
  }
  else
  {
    v7 = 1;
    v21 = (void *)CAutoplayDialog::_PopulateUIFromDeviceHandler(this, *((struct IAutoplayDeviceHandler **)this + 70));
    if ( (int)v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        v21,
        (unsigned int)v30,
        v31,
        v32);
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
  }
  AutoplayUITelemetry::NonvolumeAutoplay::Stop(
    (AutoplayUITelemetry::NonvolumeAutoplay *)&v39,
    (const unsigned __int16 *)*v20,
    v36[0],
    v35[0]);
  v39 = &AutoplayUITelemetry::NonvolumeAutoplay::`vftable';
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v39);
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v46);
  v56 = 1;
  wil::details::shared_buffer::reset(&v45);
  v56 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v44);
  if ( v42 == 1 )
  {
    v42 = 2;
    v22 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v22 + 4), &v43);
  }
  v42 = 3;
  if ( v41 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v40);
  v4 = v38;
LABEL_42:
  if ( *((_DWORD *)this + 3) && !*((_DWORD *)this + 73) && !*((_DWORD *)this + 80) )
    CAutoPlayHandlerChooser::TryAddDownloadingHandler(this, (const struct _GUID *)v7);
  if ( (*((_BYTE *)this + 228) & 2) != 0 )
    CAutoPlayHandlerChooser::AppendID(this, L"Direct", *((_DWORD *)this + 61));
  if ( v7 && *((_DWORD *)this + 76) < CAutoPlayHandlerChooser::GetHandlerCount(this) )
  {
    if ( !*((_DWORD *)this + 69) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_(
          13,
          (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 14),
          *((_DWORD *)WPP_GLOBAL_Control + 15));
      }
      *((_DWORD *)this + 52) = (*((_DWORD *)this + 57) & 8) == 0;
      CAutoPlayHandlerChooser::ShowBanner(this, 1);
      CAutoplayDialog::_TryShowUI(this);
    }
  }
  else if ( !v4 )
  {
    *((_DWORD *)this + 55) = 3000;
    CAutoPlayHandlerChooser::OnTimer(this, v7, 1);
    v23 = (HWND)(*(int (__thiscall **)(CAutoplayDialog *))(*(_DWORD *)this + 136))(this);
    SetTimer(v23, 0x1F400000001uLL, 0, v30);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)AutoPlay_Prompt_Show_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v55);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(
      14,
      (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 14),
      *((_DWORD *)WPP_GLOBAL_Control + 15));
  }
  return 1;
}
