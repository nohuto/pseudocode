/*
 * XREFs of ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QBEXW4AppType@2@II@Z @ 0x103F8172
 * Callers:
 *     ??$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SGXAAW4AppType@1@AAI1@Z @ 0x103F7EEF (--$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelem.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33@Z @ 0x100D8ACC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUI.c)
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z @ 0x103F825E (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QAEPAVScalingCompatLogging@@P6AXXZ@Z.c)
 */

ULONG __stdcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(
        int a1,
        int a2,
        int a3)
{
  ULONG result; // eax
  _DWORD *v4; // ecx
  int v5; // [esp+0h] [ebp-Ch] BYREF
  int v6; // [esp+4h] [ebp-8h] BYREF
  int v7; // [esp+8h] [ebp-4h] BYREF

  result = wil::details::static_lazy<ScalingCompatLogging>::get(_lambda_84c8f979c53229b32df2d5031d33df2a_::_lambda_invoker_cdecl_);
  v4 = *(_DWORD **)(result + 4);
  if ( *v4 > 5u )
  {
    v7 = a3;
    v6 = a2;
    v5 = a1;
    return _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
             (int)v4,
             (unsigned __int8 *)&byte_10072EE3,
             (int)v4,
             (int)v4,
             (int)&v5,
             (int)&v6,
             (int)&v7);
  }
  return result;
}
