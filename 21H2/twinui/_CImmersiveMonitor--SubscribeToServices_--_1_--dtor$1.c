/*
 * XREFs of _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1800FA79D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::~vector_iterator(a2 + 64);
}
