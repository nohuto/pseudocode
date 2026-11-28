/*
 * XREFs of ??$AutoplayHandlerPostDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z @ 0x101CDCF0
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x101CE990 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_t.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

char __fastcall AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  int v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  _DWORD *v8; // esi
  int v10; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+14h] [ebp-1Ch] BYREF
  int v12; // [esp+18h] [ebp-18h] BYREF
  _DWORD v13[4]; // [esp+1Ch] [ebp-14h] BYREF

  v5 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
  v6 = *(_QWORD **)(v5 + 4);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v13[0] = *a1;
      v8 = a1 + 1;
      v10 = *a3;
      v11 = *a2;
      v12 = (int)v13;
      v13[1] = *v8++;
      v13[2] = *v8;
      v13[3] = v8[1];
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v7,
                     (int)dword_1004F9CC,
                     v7,
                     v7,
                     (int)&v12,
                     (int)&v11,
                     (int)&v10);
    }
  }
  return v5;
}
