/*
 * XREFs of __RemoveDesktopSpotlightIcon_::_1_::dtor$1 @ 0x1801422A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _RemoveDesktopSpotlightIcon_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 120);
}
