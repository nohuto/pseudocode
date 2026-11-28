/*
 * XREFs of _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$3 @ 0x18019CE35
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_OnViewEvent_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
