/*
 * XREFs of _CPinList::_CreateTombstone_::_1_::dtor$1 @ 0x18049A6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPinList::_CreateTombstone_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 56));
}
