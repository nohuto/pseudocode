/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1800C6420
 * Callers:
 *     _DragViewTracker::BeginOperation_::_1_::dtor$0 @ 0x1801EF0FB (_DragViewTracker--BeginOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x1801EF270 (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180253E48 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     _CImmersiveHotkeyNotification::_InvokeActionSpaceFlow_::_1_::dtor$1 @ 0x180253F18 (_CImmersiveHotkeyNotification--_InvokeActionSpaceFlow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
}
