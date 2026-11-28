/*
 * XREFs of ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18001CDF0
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18001D580 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001ACDC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180044CF4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv,
        int a2,
        __int16 a3,
        int a4)
{
  _TP_TIMER *Ptr; // rcx
  DWORD LastError; // r14d
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v12; // rbp
  PTP_TIMER v13; // r15
  DWORD v14; // ebx
  int Source; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+24h] [rbp-34h]
  __int16 v17; // [rsp+26h] [rbp-32h]
  int v18; // [rsp+28h] [rbp-30h]
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF

  if ( LOBYTE(pv->Ptr)
    && !wil::details::g_processShutdownInProgress
    && !(wil::details::g_pfnDllShutdownInProgress ? wil::details::g_pfnDllShutdownInProgress() : 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v17 = 0;
    Source = a2;
    v16 = a3;
    v18 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[31], &Source, 0xCuLL);
    if ( !LOBYTE(pv[8].Ptr) )
    {
      Ptr = (_TP_TIMER *)pv[7].Ptr;
      if ( Ptr )
        goto LABEL_12;
      LastError = GetLastError();
      ThreadpoolTimer = CreateThreadpoolTimer(lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_, pv, 0LL);
      v12 = (_TP_TIMER *)pv[7].Ptr;
      v13 = ThreadpoolTimer;
      if ( v12 )
      {
        v14 = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v12);
        SetLastError(v14);
      }
      pv[7].Ptr = v13;
      SetLastError(LastError);
      Ptr = (_TP_TIMER *)pv[7].Ptr;
      if ( Ptr )
      {
LABEL_12:
        pftDueTime = (_FILETIME)-50000000LL;
        SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x4E2u);
        LOBYTE(pv[8].Ptr) = 1;
      }
    }
    if ( pv != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(pv + 5);
  }
}
