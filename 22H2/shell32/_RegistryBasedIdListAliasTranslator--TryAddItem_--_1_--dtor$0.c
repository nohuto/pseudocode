/*
 * XREFs of _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$0 @ 0x18012A540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 112);
}
