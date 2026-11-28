/*
 * XREFs of _ComponentUIPlugin::_GetComponentViewWrapper_::_1_::dtor$1 @ 0x18019BF08
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_GetComponentViewWrapper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
