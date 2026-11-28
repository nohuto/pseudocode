/*
 * XREFs of _AddFrameToWICBitmap_::_1_::dtor$2 @ 0x180482D38
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall AddFrameToWICBitmap_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((_QWORD *)(a2 + 64));
}
