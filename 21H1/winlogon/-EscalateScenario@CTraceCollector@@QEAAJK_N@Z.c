/*
 * XREFs of ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D718
 * Callers:
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x14007DB40 (-HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14007DFE0 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038D08 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1400395A4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005D6E4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_s @ 0x14006D258 (WPP_SF_s_ea_14006D258.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400715A4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x14007D408 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x14007D5C4 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x14007DEB8 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x14007DEDC (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x14007E194 (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x14007E284 (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 *     WPP_SF_ds @ 0x14007E3B4 (WPP_SF_ds_ea_14007E3B4.c)
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x140097090 (-DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z.c)
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x140097130 (-EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0.c)
 */

__int64 __fastcall CTraceCollector::EscalateScenario(CTraceCollector *this, unsigned int a2, bool a3)
{
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // r8
  int v8; // r9d
  char *v9; // rdi
  int v10; // eax
  const wchar_t *v11; // rdx
  unsigned int v12; // ebx
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // cl
  int v15; // edi
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  TraceLoggingCorrelationVector *v19; // rax
  unsigned __int64 v20; // rdx
  struct TraceLoggingCorrelationVector *v21; // rdi
  void *v22; // rcx
  __int64 v23; // rcx
  WinlogonProvider *v24; // rcx
  unsigned __int16 *v25; // rdx
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int32 v29; // eax
  unsigned __int16 *v30; // rax
  int v31; // eax
  struct TraceLoggingCorrelationVector *v32; // rbx
  __int64 v33; // rcx
  int v34; // r8d
  WinlogonProvider *v35; // rcx
  char *v36; // rax
  unsigned __int16 *String; // rax
  int v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+28h] [rbp-D8h]
  unsigned int v40; // [rsp+30h] [rbp-D0h]
  bool v41; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v42; // [rsp+58h] [rbp-A8h] BYREF
  RPC_WSTR StringUuid; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+68h] [rbp-98h] BYREF
  void *v45; // [rsp+70h] [rbp-90h]
  int v46; // [rsp+78h] [rbp-88h]
  const wchar_t *v47; // [rsp+80h] [rbp-80h]
  const wchar_t *v48; // [rsp+88h] [rbp-78h]
  struct TraceLoggingCorrelationVector *v49; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v50[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v42 = 0LL;
  StringUuid = 0LL;
  memset_0(v50, 0, 0x208uLL);
  if ( a3 )
  {
    v9 = (char *)this + 104;
    v10 = Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
            (CTraceCollector *)((char *)this + 104),
            v6,
            v7,
            v8,
            v38,
            v39,
            v40);
    if ( v10 < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
        v10);
    }
    v11 = L"stableid\\LockScreenDiagnosticsStart\\complete";
  }
  else
  {
    if ( !*((_BYTE *)this + 72) )
      return 0;
    v11 = L"stableid\\LockScreenDiagnosticsStop\\complete";
    *((_BYTE *)this + 72) = 0;
    v9 = (char *)this + 104;
  }
  v45 = 0LL;
  v48 = L"_collectweretwlogs";
  v46 = 0;
  v47 = L"true";
  v15 = Microsoft::Diagnostics::UtcApiWrapper::EscalateScenarioEx(v9, v11);
  if ( v15 < 0 )
  {
    *((_BYTE *)this + 73) = 1;
    v32 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    if ( WinlogonProvider::IsEnabled(v14, v13) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v33,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectedWhenLocked_(v35, v32, v15, a3);
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = "Start";
      if ( !a3 )
        v36 = "Stop";
      WPP_SF_ds(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)"Stop", v34, v15, (__int64)v36);
    }
    String = AllocAndLoadString(0x1773u, 0LL);
    v42 = String;
    if ( !String )
    {
      v12 = -2147024882;
      v17 = 181LL;
      v18 = 2147942414LL;
      goto LABEL_62;
    }
    v31 = StringCchPrintfW(v50, 260LL, String, (unsigned int)v15);
    v12 = v31;
    if ( v31 >= 0 )
      goto LABEL_30;
    v17 = 183LL;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v16 = "Start";
    if ( !a3 )
      v16 = "Stop";
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids, v16);
  }
  if ( a3 )
  {
    v42 = AllocAndLoadString(0x1770u, 0LL);
    if ( !v42 )
    {
      v12 = -2147024882;
      v17 = 145LL;
      v18 = 2147942414LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
        (const char *)v18);
      goto LABEL_33;
    }
    v19 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
      v21 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v19);
    else
      v21 = 0LL;
    v22 = (void *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v21;
    if ( v22 )
    {
      operator delete(v22);
      v21 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
    }
    if ( !v21 )
    {
      v12 = -2147024882;
      v17 = 148LL;
      v18 = 2147942414LL;
      goto LABEL_62;
    }
    if ( WinlogonProvider::IsEnabled((unsigned __int8)v22, v20) )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v23,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::TraceCollectionOverLockStarted_(v24, v21);
    }
LABEL_30:
    v25 = v50;
    if ( !v50[0] )
      v25 = v42;
    PublishWnfNotificationForTraceCollection(a2, v25);
    v12 = 0;
    goto LABEL_33;
  }
  v49 = (struct TraceLoggingCorrelationVector *)*((_QWORD *)this + 10);
  v41 = 0;
  v44 = 0;
  WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(&v49, &v44, &v41);
  if ( v46 == 1 )
  {
    v29 = UuidToStringW((const UUID *)v45 + 1, &StringUuid);
    if ( v29 )
    {
      v27 = v29;
      v28 = 164LL;
      goto LABEL_44;
    }
    v30 = AllocAndLoadString(0x1771u, 0LL);
    v42 = v30;
    if ( !v30 )
    {
      v12 = -2147024882;
      v17 = 168LL;
      v18 = 2147942414LL;
      goto LABEL_62;
    }
    v31 = StringCchPrintfW(v50, 260LL, v30, StringUuid);
    v12 = v31;
    if ( v31 >= 0 )
      goto LABEL_30;
    v17 = 170LL;
LABEL_61:
    v18 = (unsigned int)v31;
    goto LABEL_62;
  }
  v27 = 13LL;
  v28 = 158LL;
LABEL_44:
  v12 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v28,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
          (const char *)v27);
LABEL_33:
  if ( v45 )
    MemoryFree(v45);
  if ( v42 )
    UHHeapFree((LPVOID *)&v42);
  if ( StringUuid )
    UHHeapFree((LPVOID *)&StringUuid);
  return v12;
}
