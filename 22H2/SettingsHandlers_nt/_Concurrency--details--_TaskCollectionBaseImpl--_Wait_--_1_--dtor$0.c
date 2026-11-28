/*
 * XREFs of _Concurrency::details::_TaskCollectionBaseImpl::_Wait_::_1_::dtor$0 @ 0x18022E7C1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_Wait_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 32);
}
