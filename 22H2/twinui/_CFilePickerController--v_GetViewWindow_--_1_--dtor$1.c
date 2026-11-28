/*
 * XREFs of _CFilePickerController::v_GetViewWindow_::_1_::dtor$1 @ 0x18033C8AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFilePickerController::v_GetViewWindow_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
