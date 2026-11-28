/*
 * XREFs of ?PenAttached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354532
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UAGJXZ @ 0x10149450 (-ReportPenAttached@PenSignalManagerImpl@@UAGJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1024E91E (--$Write@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1035496C (-get@-$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ.c)
 */

void __stdcall PenSignalManagerTelemetry::PenAttached()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  int v2; // [esp+4h] [ebp-Ch] BYREF
  _DWORD v3[2]; // [esp+8h] [ebp-8h] BYREF

  v0 = *(_QWORD **)(wil::details::static_lazy<PenSignalManagerLogging>::get(_lambda_ee0aab4165f1bbd6ab68260800463fbf_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
  {
    v3[1] = 0;
    v2 = (int)v3;
    v3[0] = 0x2000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
      v1,
      (unsigned __int8 *)&byte_1006D9B7,
      v1,
      v1,
      &v2);
  }
}
