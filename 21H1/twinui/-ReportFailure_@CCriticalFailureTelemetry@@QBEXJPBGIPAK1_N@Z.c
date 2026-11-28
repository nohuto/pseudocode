/*
 * XREFs of ?ReportFailure_@CCriticalFailureTelemetry@@QBEXJPBGIPAK1_N@Z @ 0x103CC35B
 * Callers:
 *     ??$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z @ 0x103CC195 (--$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@333ABU?$_tlgWrapperByVal@$00@@@Z @ 0x103CC1ED (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWrit.c)
 *     ?get@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QAEPAVCCriticalFailureLogging@@P6AXXZ@Z @ 0x103CC765 (-get@-$static_lazy@VCCriticalFailureLogging@@@details@wil@@QAEPAVCCriticalFailureLogging@@P6AXXZ.c)
 */

void __thiscall CCriticalFailureTelemetry::ReportFailure_(
        CCriticalFailureTelemetry *this,
        int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        bool a7)
{
  _QWORD *v7; // ecx
  int v8; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // [esp+8h] [ebp-18h] BYREF
  int v12; // [esp+Ch] [ebp-14h] BYREF
  int v13; // [esp+10h] [ebp-10h] BYREF
  int v14; // [esp+14h] [ebp-Ch] BYREF
  int v15; // [esp+18h] [ebp-8h] BYREF
  int var1; // [esp+1Fh] [ebp-1h] BYREF

  v7 = *(_QWORD **)(wil::details::static_lazy<CCriticalFailureLogging>::get(_lambda_6648f72848ff543a6ba5c213c62e1a4d_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v7 > 5u )
  {
    v8 = 0;
    if ( _tlgKeywordOn(v7, 0x200000000000LL) )
    {
      v10 = 0;
      if ( a6 )
        v10 = *a6;
      if ( a5 )
        v8 = *a5;
      LOBYTE(var1) = a7;
      v13 = a4;
      v12 = (int)a3;
      v11 = a2;
      v15 = v10;
      v14 = v8;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v9,
        (unsigned __int8 *)&word_10072B2A,
        v9,
        v9,
        (int)&v11,
        (const WCHAR **)&v12,
        (const WCHAR *)&v13,
        (const WCHAR *)&v14,
        (const WCHAR *)&v15,
        (const WCHAR *)&var1);
    }
  }
}
