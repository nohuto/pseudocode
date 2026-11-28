/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$91 @ 0x1802C26A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor_91(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 1256));
}
