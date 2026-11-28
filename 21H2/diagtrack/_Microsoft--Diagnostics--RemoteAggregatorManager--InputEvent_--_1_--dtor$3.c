/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$3 @ 0x1802C97B8
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180114778 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 144));
  }
}
