/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18008E200
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801213FC (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18008E510 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18008F564 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801DADAC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801E50E0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(DWORD a1, int a2, __int64 a3, _FILETIME a4, _DWORD *a5)
{
  __int64 v7; // rcx
  _OWORD *v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  size_t v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _TP_TIMER *v16; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v18; // rsi
  _TP_TIMER *v19; // rbp
  DWORD LastError; // ebx
  unsigned int v21; // r8d
  void (__fastcall *v22)(wil::details **, void (__fastcall *)(void *), __int64); // rax
  _FILETIME pftDueTime[2]; // [rsp+20h] [rbp-48h] BYREF

  if ( g_wil_details_RecordSRUMFeatureUsage && (!a2 || (unsigned int)(a2 - 100) <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a1);
  if ( *a5
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&stru_1807019B8);
    v8 = (_OWORD *)*(&xmmword_1807019E0 + 1);
    v9 = xmmword_1807019F0;
    v10 = xmmword_1807019F0 - xmmword_1807019E0;
    pftDueTime[0].dwLowDateTime = a1;
    pftDueTime[1] = a4;
    if ( (unsigned __int64)(*(&xmmword_1807019E0 + 1) - xmmword_1807019E0 + 16LL) >= (_QWORD)xmmword_1807019F0
                                                                                   - xmmword_1807019E0 )
    {
      v11 = 16LL;
      if ( (unsigned __int64)(2 * v10) > 0x10 )
        v11 = 2 * v10;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1807019E0, v11) )
        goto LABEL_24;
      v9 = xmmword_1807019F0;
      v8 = (_OWORD *)*(&xmmword_1807019E0 + 1);
    }
    v12 = 0LL;
    if ( (unsigned __int64)v8 < v9 )
      v12 = v9 - (_QWORD)v8;
    if ( v8 )
    {
      if ( v12 >= 0x10 )
      {
        *v8 = *(_OWORD *)&pftDueTime[0].dwLowDateTime;
LABEL_23:
        *(&xmmword_1807019E0 + 1) += 16LL;
LABEL_24:
        if ( !byte_1807019C8 )
        {
          v16 = pti;
          if ( pti )
            goto LABEL_29;
          wil::last_error_context::last_error_context((wil::last_error_context *)pftDueTime);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          v18 = pti;
          v19 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v18);
            SetLastError(LastError);
          }
          pti = v19;
          wil::last_error_context::~last_error_context((wil::last_error_context *)pftDueTime);
          v16 = pti;
          if ( pti )
          {
LABEL_29:
            pftDueTime[0] = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v16, pftDueTime, 0, 0x124F8u);
            byte_1807019C8 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_1807019B8);
        goto LABEL_31;
      }
      memset_0(v8, 0, v12);
      *(_DWORD *)_o__errno(v14, v13, v15) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v7, v9, v12) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_23;
  }
LABEL_31:
  v21 = a5[1];
  if ( v21 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a1, a5[2], v21, 0, *(const char **)pftDueTime);
  if ( !a5[4] && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_1807019B8);
    if ( !*(&xmmword_1807019D0 + 1) )
    {
      v22 = (void (__fastcall *)(wil::details **, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      *(&xmmword_1807019D0 + 1) = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v22 = (void (__fastcall *)(wil::details **, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v22(&xmmword_1807019D0 + 1, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_1807019B8);
  }
}
