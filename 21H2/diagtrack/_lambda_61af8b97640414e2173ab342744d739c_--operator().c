/*
 * XREFs of _lambda_61af8b97640414e2173ab342744d739c_::operator() @ 0x180264DAC
 * Callers:
 *     wil::details::lambda_call__lambda_61af8b97640414e2173ab342744d739c___::_lambda_call__lambda_61af8b97640414e2173ab342744d739c___ @ 0x1802647C8 (wil--details--lambda_call__lambda_61af8b97640414e2173ab342744d739c___--_lambda_call__lambda_61af.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B19F4 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_61af8b97640414e2173ab342744d739c_::operator()(__int64 *a1)
{
  __int64 result; // rax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(*a1 + 2200) = 1;
  result = *a1;
  v3 = *(Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)(*a1 + 2192);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1781LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 2192) = 0LL;
  }
  return result;
}
