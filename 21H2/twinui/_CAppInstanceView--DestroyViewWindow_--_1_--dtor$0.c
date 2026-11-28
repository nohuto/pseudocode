/*
 * XREFs of _CAppInstanceView::DestroyViewWindow_::_1_::dtor$0 @ 0x1802FDFAD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::DestroyViewWindow_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
