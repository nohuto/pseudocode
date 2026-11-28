/*
 * XREFs of ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037DF26
 * Callers:
 *     ?_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z @ 0x1037F6D0 (-_PopulateUI@SharingUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2@Z @ 0x100CB9F6 (--$Write@$$V@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPT.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QAEPAVModernShareLogging@@P6AXXZ@Z @ 0x103803B6 (-get@-$static_lazy@VModernShareLogging@@@details@wil@@QAEPAVModernShareLogging@@P6AXXZ@Z.c)
 */

void __thiscall ModernShareTelemetry::ModernShareFlow::PickerUIRendered(ModernShareTelemetry::ModernShareFlow *this)
{
  _QWORD *v2; // ecx
  int v3; // ecx

  v2 = *(_QWORD **)(wil::details::static_lazy<ModernShareLogging>::get(_lambda_6fffd0a51eb526c0d942bf1301802d1b_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x200000000000LL) )
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      (int)byte_1006DA0D,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v3);
}
