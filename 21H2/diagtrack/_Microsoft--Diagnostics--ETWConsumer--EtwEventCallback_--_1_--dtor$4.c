/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$4 @ 0x1802B77A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Performance::TdhTools::CEventInformation::~CEventInformation(
    (Performance::TdhTools::CEventInformation *)(a2 + 224),
    (const struct std::nothrow_t *)a2);
}
