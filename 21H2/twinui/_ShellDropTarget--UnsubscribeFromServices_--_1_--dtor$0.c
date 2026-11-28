/*
 * XREFs of _ShellDropTarget::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1801EFA85
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ShellDropTarget::UnsubscribeFromServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
