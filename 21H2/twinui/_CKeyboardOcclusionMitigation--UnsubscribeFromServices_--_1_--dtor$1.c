/*
 * XREFs of _CKeyboardOcclusionMitigation::UnsubscribeFromServices_::_1_::dtor$1 @ 0x180291BFC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CKeyboardOcclusionMitigation::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 80));
}
