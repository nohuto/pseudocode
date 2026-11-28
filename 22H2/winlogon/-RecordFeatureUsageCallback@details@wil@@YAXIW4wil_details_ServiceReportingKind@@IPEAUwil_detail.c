/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x140028FF0
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14003CA3C (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140025FD8 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1400292B4 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140030B50 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1400644C0 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x140064648 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _FILETIME pftDueTime)
{
  unsigned int v6; // ebp
  _FILETIME v7; // rdi
  void *v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  rsize_t v11; // rdx
  _TP_TIMER *v12; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v14; // rsi
  _TP_TIMER *v15; // r14
  DWORD LastError; // ebx
  void (__fastcall *v17)(char *, void (__fastcall *)(void *), __int64); // rax
  unsigned int Source; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]

  v6 = a1;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!(_DWORD)a2 || (unsigned int)(a2 - 100) <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a1, a2, 1LL);
  v7 = pftDueTime;
  if ( *(_DWORD *)pftDueTime.dwLowDateTime
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&stru_1400D0720);
    v8 = (void *)*(&xmmword_1400D0748 + 1);
    v9 = xmmword_1400D0758;
    Source = v6;
    v19 = a4;
    if ( (unsigned __int64)(*(&xmmword_1400D0748 + 1) - xmmword_1400D0748 + 16LL) >= (_QWORD)xmmword_1400D0758
                                                                                   - xmmword_1400D0748 )
    {
      v10 = 16LL;
      if ( (unsigned __int64)(2 * (xmmword_1400D0758 - xmmword_1400D0748)) > 0x10 )
        v10 = 2 * (xmmword_1400D0758 - xmmword_1400D0748);
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400D0748, v10) )
        goto LABEL_18;
      v9 = xmmword_1400D0758;
      v8 = (void *)*(&xmmword_1400D0748 + 1);
    }
    v11 = 0LL;
    if ( (unsigned __int64)v8 < v9 )
      v11 = v9 - (_QWORD)v8;
    memcpy_s(v8, v11, &Source, 0x10uLL);
    *(&xmmword_1400D0748 + 1) += 16LL;
LABEL_18:
    if ( !byte_1400D0730 )
    {
      v12 = qword_1400D0728;
      if ( qword_1400D0728 )
        goto LABEL_23;
      wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
      ThreadpoolTimer = CreateThreadpoolTimer(
                          lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                          &wil::details::g_enabledStateManager,
                          0LL);
      v14 = qword_1400D0728;
      v15 = ThreadpoolTimer;
      if ( qword_1400D0728 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v14);
        SetLastError(LastError);
      }
      qword_1400D0728 = v15;
      wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
      v12 = qword_1400D0728;
      if ( qword_1400D0728 )
      {
LABEL_23:
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v12, &pftDueTime, 0, 0x124F8u);
        byte_1400D0730 = 1;
      }
    }
    ReleaseSRWLockExclusive(&stru_1400D0720);
  }
  if ( *(_DWORD *)(*(_QWORD *)&v7 + 4LL) )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)v6);
  if ( !*(_DWORD *)(*(_QWORD *)&v7 + 16LL) && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_1400D0720);
    if ( !*((_QWORD *)&xmmword_1400D0738 + 1) )
    {
      v17 = (void (__fastcall *)(char *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      *((_QWORD *)&xmmword_1400D0738 + 1) = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v17 = (void (__fastcall *)(char *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v17((char *)&xmmword_1400D0738 + 8, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_1400D0720);
  }
}
