/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?WndProc@CAutoplayDialog@@MAEJIIJ@Z @ 0x101D19F0 (-WndProc@CAutoplayDialog@@MAEJIIJ@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z @ 0x101CA8C0 (-AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z.c)
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ @ 0x101CB300 (-GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z @ 0x101CBE50 (-SelectHandler@CAutoPlayHandlerChooser@@MAEJPBG@Z.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX$$QAW4AutoPlayToastAction@0@@Z @ 0x101CDE0A (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101CEA2D (--0-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101CEDE6 (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500 (-OnOK@CAutoplayDialog@@MAEJG@Z.c)
 *     ?SetStopResult@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x101D0603 (-SetStopResult@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG@Z @ 0x101D08D3 (-StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG@Z.c)
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0F67 (-Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z.c)
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AAEJXZ @ 0x101D1A60 (-_CheckDefaultHandler@CAutoplayDialog@@AAEJXZ.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 *     ?_FixFinalContent@CAutoplayDialog@@AAEJK@Z @ 0x101D1D8A (-_FixFinalContent@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AAEJXZ @ 0x101D39D1 (-_ShowDialog@CAutoplayDialog@@AAEJXZ.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101D3FF1 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     _WPP_SF_DS@24 @ 0x101D4442 (_WPP_SF_DS@24.c)
 */

int __thiscall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, unsigned int a2)
{
  HRESULT Instance; // esi
  int v4; // ecx
  wchar_t *v5; // edi
  PCWSTR *v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, int, wchar_t *, char *); // ecx
  void (__thiscall *v8)(_DWORD, _DWORD, _DWORD, wchar_t *, char *); // ecx
  int v9; // eax
  const unsigned __int16 *v11; // [esp-4h] [ebp-F4h]
  bool v12; // [esp+14h] [ebp-DCh]
  bool v13; // [esp+18h] [ebp-D8h]
  HRESULT v14; // [esp+1Ch] [ebp-D4h] BYREF
  void **v15; // [esp+20h] [ebp-D0h] BYREF
  _BYTE v16[12]; // [esp+24h] [ebp-CCh] BYREF
  int v17; // [esp+30h] [ebp-C0h]
  int v18; // [esp+3Ch] [ebp-B4h]
  GUID v19; // [esp+44h] [ebp-ACh] BYREF
  _BYTE v20[104]; // [esp+64h] [ebp-8Ch] BYREF
  volatile signed __int32 *v21; // [esp+CCh] [ebp-24h] BYREF
  _BYTE v22[20]; // [esp+D8h] [ebp-18h] BYREF
  int v23; // [esp+ECh] [ebp-4h]

  Instance = 0;
  v14 = 0;
  if ( *((_DWORD *)this + 69) || *((_DWORD *)this + 79) )
    return 1;
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"VolumeAutoplaySniffComplete",
    (int)this);
  v11 = (const unsigned __int16 *)*((_DWORD *)this + 59);
  v15 = &AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
  AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(
    (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)&v15,
    v11);
  v12 = 0;
  v13 = 0;
  *((_DWORD *)this + 79) = 1;
  CAutoplayDialog::_FixFinalContent(this, a2);
  if ( *((_DWORD *)this + 71)
    || (*((_DWORD *)this + 61) = 0x8000,
        Instance = CoCreateInstance(
                     &CLSID_AutoplayContentHandler,
                     0,
                     3u,
                     &_GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                     (LPVOID *)this + 71),
        Instance >= 0)
    && (Instance = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 71) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 71) + 12),
                     *((_DWORD *)this + 71),
                     *((_DWORD *)this + 61),
                     *((_DWORD *)this + 59)),
        v14 = Instance,
        Instance >= 0) )
  {
    CAutoPlayHandlerChooser::AppendID(this, 0, *((_DWORD *)this + 61));
    v5 = *((_DWORD *)this + 66) != 0 ? L"ProximityAlternate" : 0;
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    v6 = (PCWSTR *)((char *)this + 240);
    if ( !*((_DWORD *)this + 60) )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, wchar_t *, char *))(**((_DWORD **)this + 71) + 44);
      Instance = v7(v7, *((_DWORD *)this + 71), 1, v5, (char *)this + 240);
      v14 = Instance;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_DS(
          *((_DWORD *)WPP_GLOBAL_Control + 14),
          *((_DWORD *)WPP_GLOBAL_Control + 15),
          *((_DWORD *)this + 61),
          *((_DWORD *)this + 60));
      }
      if ( Instance < 0 )
      {
        Instance = Instance != -2147024894 ? Instance : 0;
        v14 = Instance;
      }
      else
      {
        CAutoplayDialog::_CheckDefaultHandler(this);
      }
      v6 = (PCWSTR *)((char *)this + 240);
    }
    if ( *v6 )
    {
      if ( StrCmpW(*v6, L"MSTakeNoAction") )
      {
        if ( CAutoplayDialog::_CheckForNewHandlers(this, 1) )
        {
          CAutoplayDialog::OnOK(this, 0);
          v14 = 1;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v14);
          v12 = 1;
        }
        else
        {
          v13 = 1;
        }
        goto LABEL_28;
      }
      v14 = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v14);
      goto LABEL_27;
    }
    if ( CAutoPlayHandlerChooser::GetHandlerCount(this) <= *((_DWORD *)this + 76) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_(
          17,
          (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 14),
          *((_DWORD *)WPP_GLOBAL_Control + 15));
      }
LABEL_27:
      CAutoplayDialog::HandleCancel(this, 0, 0);
      goto LABEL_28;
    }
    v8 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, wchar_t *, char *))(**((_DWORD **)this + 71) + 44);
    v8(v8, *((_DWORD *)this + 71), 0, v5, (char *)this + 308);
    CAutoPlayHandlerChooser::SelectHandler(this, *((unsigned __int16 **)this + 77));
    CAutoplayDialog::_ShowDialog(this);
    Instance = v14;
  }
LABEL_28:
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    &v15,
    Instance,
    v4);
  AutoplayUITelemetry::VolumeAutoplaySniffComplete::Stop(
    (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)&v15,
    *((const unsigned __int16 **)this + 60),
    v12,
    v13);
  v15 = &AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v15);
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v22);
  v23 = 0;
  wil::details::shared_buffer::reset(&v21);
  v23 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v9 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v9 + 4), &v19);
  }
  v18 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return 1;
}
