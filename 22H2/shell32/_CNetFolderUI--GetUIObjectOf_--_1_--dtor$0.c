/*
 * XREFs of _CNetFolderUI::GetUIObjectOf_::_1_::dtor$0 @ 0x18047A12A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNetFolderUI::GetUIObjectOf_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 120));
}
