/*
 * XREFs of ??_GDragViewTracker@@UAEPAXI@Z @ 0x10230D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Tidy@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXXZ @ 0x10232281 (-_Tidy@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 */

DragViewTracker *__thiscall DragViewTracker::`scalar deleting destructor'(DragViewTracker *this, char a2)
{
  std::vector<DragViewTracker::DragDropOperationInfo>::_Tidy((char *)this + 28);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
