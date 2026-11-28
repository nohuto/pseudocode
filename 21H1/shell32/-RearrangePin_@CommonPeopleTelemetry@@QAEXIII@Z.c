/*
 * XREFs of ?RearrangePin_@CommonPeopleTelemetry@@QAEXIII@Z @ 0x69B37A57
 * Callers:
 *     ??$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z @ 0x69B36BA2 (--$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33@Z @ 0x69B36BE3 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUI.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x69B3873B (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLoggi.c)
 */

void __thiscall CommonPeopleTelemetry::RearrangePin_(
        CommonPeopleTelemetry *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  _QWORD *v4; // ecx
  int v5; // ecx
  int v6; // [esp+0h] [ebp-Ch] BYREF
  int v7; // [esp+4h] [ebp-8h] BYREF
  int v8; // [esp+8h] [ebp-4h] BYREF

  v4 = *(_QWORD **)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(_lambda_d4613450017e6e8dbb2087c879946b3b_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x400000000000LL) )
  {
    v8 = a4;
    v7 = a3;
    v6 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v5,
      (unsigned __int8 *)&byte_6986E3AB,
      v5,
      v5,
      (int)&v6,
      (int)&v7,
      (int)&v8);
  }
}
