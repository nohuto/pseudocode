/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x1801F03A0
 * Callers:
 *     ?GetOperationData@DragViewTracker@@UEAAJAEBU_GUID@@PEAU2@PEAPEAUIImmersiveApplication@@@Z @ 0x1801F1AE0 (-GetOperationData@DragViewTracker@@UEAAJAEBU_GUID@@PEAU2@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetOperationDropPoint@DragViewTracker@@UEAAJAEBU_GUID@@PEAUtagPOINT@@@Z @ 0x1801F1BB0 (-GetOperationDropPoint@DragViewTracker@@UEAAJAEBU_GUID@@PEAUtagPOINT@@@Z.c)
 *     ?GetOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z @ 0x1801F1C60 (-GetOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z.c)
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801F1EE0 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationDropPoint@DragViewTracker@@UEAAJAEBU_GUID@@UtagPOINT@@@Z @ 0x1801F2120 (-UpdateOperationDropPoint@DragViewTracker@@UEAAJAEBU_GUID@@UtagPOINT@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x1801F21C0 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // rax

  while ( a2 != a3 )
  {
    v4 = *a4 - *a2;
    if ( *a4 == *a2 )
      v4 = a4[1] - a2[1];
    if ( !v4 )
      break;
    a2 += 7;
  }
  *a1 = a2;
  return a1;
}
