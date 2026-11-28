/*
 * XREFs of _CAutoPlayParams::_IsAutoplayAllowed_::_1_::dtor$1 @ 0x1802C26E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CAutoPlayParams::_IsAutoplayAllowed_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((_QWORD *)(a2 + 72));
}
