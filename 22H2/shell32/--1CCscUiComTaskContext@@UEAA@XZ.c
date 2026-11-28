/*
 * XREFs of ??1CCscUiComTaskContext@@UEAA@XZ @ 0x1802301F8
 * Callers:
 *     __QueryConnectionAndDisplayStateFromItem_::_1_::dtor$0 @ 0x180286D8D (__QueryConnectionAndDisplayStateFromItem_--_1_--dtor$0.c)
 *     __QueryConnectionStateFromItem_::_1_::dtor$0 @ 0x180286EC6 (__QueryConnectionStateFromItem_--_1_--dtor$0.c)
 *     _CscTransitionItemsOffline_::_1_::dtor$0 @ 0x18045D8A3 (_CscTransitionItemsOffline_--_1_--dtor$0.c)
 *     _CscTransitionItemsOnline_::_1_::dtor$0 @ 0x18045DB4B (_CscTransitionItemsOnline_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CCscUiComTaskContext::~CCscUiComTaskContext(CCscUiComTaskContext *this)
{
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
