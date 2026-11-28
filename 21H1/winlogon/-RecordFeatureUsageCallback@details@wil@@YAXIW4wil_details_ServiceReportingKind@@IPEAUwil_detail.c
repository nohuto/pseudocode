/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x14002DBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x14000FA3C (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x14002A5D0 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14005DE28 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *a1,
        unsigned int a2,
        unsigned int a3,
        const char *a4,
        _DWORD *a5)
{
  unsigned int v6; // ebp
  _DWORD *v7; // rbx
  void *v8; // r10
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  rsize_t v11; // rdx
  _TP_TIMER *v12; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v14; // r14
  unsigned int v15; // r8d
  unsigned __int64 v16; // rdx
  void (*v17)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  DWORD LastError; // edi
  unsigned int v19; // edx
  const char *Source[2]; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME pftDueTime; // [rsp+68h] [rbp+20h] BYREF

  v6 = (unsigned int)a1;
  if ( a4 )
  {
    if ( g_wil_details_RecordSRUMFeatureUsage && (a2 - 100 <= 0x31 || !a2) )
      g_wil_details_RecordSRUMFeatureUsage((unsigned int)a1, a2, a3);
    v7 = a5;
    if ( !*a5
      || !wil::details::g_enabledStateManager
      || wil::details::g_processShutdownInProgress
      || wil::details::g_pfnDllShutdownInProgress && wil::details::g_pfnDllShutdownInProgress() )
    {
      goto LABEL_21;
    }
    AcquireSRWLockExclusive(&stru_1400C76A0);
    v8 = (void *)*(&xmmword_1400C76C8 + 1);
    v9 = xmmword_1400C76D8;
    v10 = xmmword_1400C76D8 - xmmword_1400C76C8;
    LODWORD(Source[0]) = v6;
    Source[1] = a4;
    if ( (unsigned __int64)(*(&xmmword_1400C76C8 + 1) - xmmword_1400C76C8 + 16LL) >= (_QWORD)xmmword_1400C76D8
                                                                                   - xmmword_1400C76C8 )
    {
      v16 = 2 * v10;
      if ( (unsigned __int64)(2 * v10) <= 0x10 )
        v16 = 16LL;
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400C76C8, v16) )
        goto LABEL_14;
      v9 = xmmword_1400C76D8;
      v8 = (void *)*(&xmmword_1400C76C8 + 1);
    }
    if ( (unsigned __int64)v8 >= v9 )
      v11 = 0LL;
    else
      v11 = v9 - (_QWORD)v8;
    memcpy_s(v8, v11, Source, 0x10uLL);
    *(&xmmword_1400C76C8 + 1) += 16LL;
LABEL_14:
    if ( !byte_1400C76B0 )
    {
      v12 = qword_1400C76A8;
      if ( qword_1400C76A8 )
        goto LABEL_19;
      ThreadpoolTimer = CreateThreadpoolTimer(
                          lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                          &wil::details::g_enabledStateManager,
                          0LL);
      v14 = qword_1400C76A8;
      v12 = ThreadpoolTimer;
      if ( qword_1400C76A8 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v14);
        SetLastError(LastError);
      }
      qword_1400C76A8 = v12;
      if ( v12 )
      {
LABEL_19:
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v12, &pftDueTime, 0, 0x124F8u);
        byte_1400C76B0 = 1;
      }
    }
    ReleaseSRWLockExclusive(&stru_1400C76A0);
LABEL_21:
    v15 = v7[1];
    if ( v15 )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)v6, v7[2], v15, (unsigned int)a4, Source[0]);
    if ( !v7[4] && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1400C76A0);
      if ( !*((_QWORD *)&xmmword_1400C76B8 + 1) )
      {
        v17 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
        *((_QWORD *)&xmmword_1400C76B8 + 1) = 0LL;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v17 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          ((void (__fastcall *)(char *, void (__fastcall *)(void *), __int64))v17)(
            (char *)&xmmword_1400C76B8 + 8,
            _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
            -1LL);
        }
      }
      ReleaseSRWLockExclusive(&stru_1400C76A0);
    }
    return;
  }
  v19 = a5[2] | 0x80000000;
  if ( !a5[5] )
    v19 = a5[2];
  wil::details::WilApi_RecordFeatureUsage(a1, v19, 0, 0, Source[0]);
}
