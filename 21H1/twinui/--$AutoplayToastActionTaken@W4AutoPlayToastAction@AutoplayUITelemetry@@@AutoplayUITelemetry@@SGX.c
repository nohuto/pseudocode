/*
 * XREFs of ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX$$QAW4AutoPlayToastAction@0@@Z @ 0x101CDE0A
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70 (-HandleToastActivated@CAutoplayDialog@@UAEJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z @ 0x101CEFE0 (-HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

char __thiscall AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(int *this)
{
  int v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
  v3 = *(_QWORD **)(v2 + 4);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *this;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     v4,
                     (int)&byte_1004FAA7,
                     0,
                     v4,
                     (int)&v6);
    }
  }
  return v2;
}
