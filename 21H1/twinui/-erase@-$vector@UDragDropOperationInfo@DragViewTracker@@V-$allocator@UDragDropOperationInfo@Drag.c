/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x102322FE
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10231A70 (-ObliterateOperation@DragViewTracker@@UAGJABU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UAGJABU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x10231C70 (-UpdateOperationStates@DragViewTracker@@UAGJABU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4DragDropOperationInfo@DragViewTracker@@QAEAAU01@$$QAU01@@Z @ 0x10230BA0 (--4DragDropOperationInfo@DragViewTracker@@QAEAAU01@$$QAU01@@Z.c)
 */

_DWORD *__thiscall std::vector<DragViewTracker::DragDropOperationInfo>::erase(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // edi
  _DWORD *v4; // esi
  _DWORD *v5; // ebx
  _DWORD *v6; // ebx
  _DWORD *result; // eax

  v3 = a3;
  v4 = (_DWORD *)this[1];
  v5 = a3 + 12;
  if ( a3 + 12 != v4 )
  {
    do
    {
      DragViewTracker::DragDropOperationInfo::operator=(v3, v5);
      v5 += 12;
      v3 += 12;
    }
    while ( v5 != v4 );
    v4 = (_DWORD *)this[1];
  }
  v6 = v4 - 12;
  do
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6 + 4);
    v6 += 12;
  }
  while ( v6 != v4 );
  this[1] -= 48;
  result = a2;
  *a2 = a3;
  return result;
}
