/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$2 @ 0x1802CB2F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>>(
    (Microsoft::Diagnostics::MiniSlot **)(*(_QWORD *)(a2 + 160) + 88LL),
    (const struct _GUID *)a2,
    a3);
}
