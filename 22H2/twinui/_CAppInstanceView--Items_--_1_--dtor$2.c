/*
 * XREFs of _CAppInstanceView::Items_::_1_::dtor$2 @ 0x180300187
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::Items_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 120));
}
