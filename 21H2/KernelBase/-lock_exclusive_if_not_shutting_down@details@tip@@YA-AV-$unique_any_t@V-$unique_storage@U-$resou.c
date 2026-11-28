/*
 * XREFs of ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800B1534
 * Callers:
 *     ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A6108 (-ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV-$vector_nothrow@UAggregateRepor.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800AB708 (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AEA90 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5C60 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800EA0F4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

wil *__fastcall tip::details::lock_exclusive_if_not_shutting_down(wil *a1, RTL_SRWLOCK *a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  if ( !wil::ProcessShutdownInProgress(a1) )
  {
    RtlAcquireSRWLockExclusive(a2);
    SRWLock = a2;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      a1,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockExclusive_0(SRWLock);
  }
  return a1;
}
