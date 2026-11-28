/*
 * XREFs of ??$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D70D9
 * Callers:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AAEJXZ @ 0x100D7054 (-BoostPriorityHelper@CHostExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QAEPAVExperienceHostLogging@@P6AXXZ@Z @ 0x100D7124 (-get@-$static_lazy@VExperienceHostLogging@@@details@wil@@QAEPAVExperienceHostLogging@@P6AXXZ@Z.c)
 */

ULONG __fastcall ExperienceHostLoggingTelemetry::OnPriorityBoostProcessed<long &,unsigned int &>(int *a1, int *a2)
{
  ULONG result; // eax
  _DWORD *v5; // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  result = wil::details::static_lazy<ExperienceHostLogging>::get(_lambda_1795fe9f6009fdb60e529124a0335d36_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(result + 4);
  if ( *v5 > 5u )
  {
    v6 = *a2;
    v7 = *a1;
    return _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
             (int)v5,
             (unsigned __int8 *)dword_10053C28,
             0,
             (int)v5,
             (int)&v7,
             (int)&v6);
  }
  return result;
}
