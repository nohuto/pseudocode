/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A5264
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x18019D1B8 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@0@AEBV10@@Z @ 0x18002C244 (--$addressof@$$CBV-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18009CB44 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801A17A8 (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--lambda_call__lambda_a9f64.c)
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801A1E68 (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--_lambda_call__lambda_a9f6.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A27F4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A3100 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A3C2C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A4EC8 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x1802B2410 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  const void *v2; // rax
  char IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v4[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_TRACE_PROPERTIES v6; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(&v6, 0, 0x1078uLL);
  v6.Wnode.BufferSize = 4216;
  v6.Wnode.Flags = 0x20000;
  v6.LoggerNameOffset = 120;
  v6.LogFileNameOffset = 2168;
  IsEtwSessionReceiving = 0;
  v4[0] = &IsEtwSessionReceiving;
  v4[1] = this;
  v4[2] = &v6;
  v2 = (const void *)std::addressof<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>> const>((__int64)v4);
  wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(
    v5,
    v2);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 601) )
    Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(this);
  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
  {
    if ( (dword_180392E48 & 1) != 0 && !*((_BYTE *)this + 602) )
      IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v6);
    if ( !IsDebuggerPresent() || *((_BYTE *)this + 601) )
    {
      Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v6);
      Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(this);
    }
  }
  wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___((__int64)v5);
}
