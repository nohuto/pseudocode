/*
 * XREFs of _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$1 @ 0x18012A54C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 104);
}
