/*
 * XREFs of ?Instance@CommonPeopleTelemetry@@KGPAV1@XZ @ 0x69B377B0
 * Callers:
 *     ??$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368A3 (--$ContactPinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI.c)
 *     ??$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$QAI@Z @ 0x69B368DD (--$ContactUnpinned@AAW4PeopleEventSource@@I@CommonPeopleTelemetry@@SGXAAW4PeopleEventSource@@$$Q.c)
 *     ??$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z @ 0x69B36BA2 (--$RearrangePin@AAIAAII@CommonPeopleTelemetry@@SGXAAI0$$QAI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x69B386C6 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QAEPAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

struct CommonPeopleTelemetry *__stdcall CommonPeopleTelemetry::Instance()
{
  return (struct CommonPeopleTelemetry *)wil::details::static_lazy<CommonPeopleTelemetry>::get(_lambda_f71e7ce31deacabe0764589645c71600_::_lambda_invoker_cdecl_);
}
