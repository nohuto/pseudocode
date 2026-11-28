/*
 * XREFs of ??$PolicyEnabled@AEAY0P@$$CBG@CandidateAccountManagerPolicyTraceProvider@@SAXAEAY0P@$$CBG@Z @ 0x140099DD0
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x1400174A4 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x140099E3C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x14009A50C (-get@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateA.c)
 */

__int64 __fastcall CandidateAccountManagerPolicyTraceProvider::PolicyEnabled<unsigned short const (&)[15]>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  result = wil::details::static_lazy<CandidateAccountManagerPolicyTraceProvider>::get(
             a1,
             _lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_);
  v2 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v2 > 5u && (*(_QWORD *)(v2 + 16) & 0x800000000000LL) != 0 )
  {
    result = *(_QWORD *)(v2 + 24) & 0x800000000000LL;
    if ( result == *(_QWORD *)(v2 + 24) )
    {
      v3 = (__int64)L"AutoAadConnect";
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
               v2,
               (int)&dword_1400B524D,
               (__int64)&v3);
    }
  }
  return result;
}
