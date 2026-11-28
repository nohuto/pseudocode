/*
 * XREFs of ?ContactUnpinned_@CommonPeopleTelemetry@@QAEXW4PeopleEventSource@@I@Z @ 0x69B374DD
 * Callers:
 *     ??$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368DD (--$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$Q.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x69A75945 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x69B3873B (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLoggi.c)
 */

char __stdcall CommonPeopleTelemetry::ContactUnpinned_(int a1, int a2)
{
  int v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int v6; // [esp+0h] [ebp-8h] BYREF
  int v7; // [esp+4h] [ebp-4h] BYREF

  v2 = wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(_lambda_d4613450017e6e8dbb2087c879946b3b_::_lambda_invoker_cdecl_);
  v3 = *(_QWORD **)(v2 + 4);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = a2;
      v6 = a1;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v4,
                     (unsigned __int8 *)&word_6986E37A,
                     v4,
                     v4,
                     (int)&v6,
                     (int)&v7);
    }
  }
  return v2;
}
