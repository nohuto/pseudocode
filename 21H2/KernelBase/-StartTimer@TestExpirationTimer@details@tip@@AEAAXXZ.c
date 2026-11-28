/*
 * XREFs of ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x1800ADB84
 * Callers:
 *     TestCreate @ 0x1800B2E70 (TestCreate.c)
 *     TestOpen @ 0x1800B2F40 (TestOpen.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     CreateThreadpoolTimer @ 0x180071D70 (CreateThreadpoolTimer.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180093440 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800E9970 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall tip::details::TestExpirationTimer::StartTimer(_RTL_SRWLOCK *pv)
{
  RTL_SRWLOCK *v1; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *Ptr; // rbp
  PTP_TIMER v5; // rdi
  __int64 Ptr_high; // rdx
  _TP_TIMER *v7; // rcx
  ULONG v8; // r8d
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  v1 = pv + 2;
  RtlAcquireSRWLockExclusive(pv + 2);
  if ( pv[3].Ptr )
    goto LABEL_5;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)_lambda_d094db74b39ba668dfbe03edb2950c4f_::_lambda_invoker_cdecl_,
                      pv,
                      0LL);
  Ptr = (_TP_TIMER *)pv[3].Ptr;
  v5 = ThreadpoolTimer;
  if ( Ptr )
  {
    LOBYTE(PerformanceCounter.LowPart) = 0;
    PerformanceCounter.HighPart = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(Ptr);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&PerformanceCounter);
  }
  pv[3].Ptr = v5;
  if ( v5 )
  {
LABEL_5:
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    Ptr_high = HIDWORD(pv->Ptr);
    v7 = (_TP_TIMER *)pv[3].Ptr;
    v8 = HIDWORD(pv->Ptr);
    pv[4].Ptr = (PVOID)PerformanceCounter;
    DueTime.QuadPart = -10000 * Ptr_high;
    TpSetTimer(v7, &DueTime, v8, (unsigned int)Ptr_high >> 2);
  }
  if ( v1 )
    ReleaseSRWLockExclusive_0(v1);
}
