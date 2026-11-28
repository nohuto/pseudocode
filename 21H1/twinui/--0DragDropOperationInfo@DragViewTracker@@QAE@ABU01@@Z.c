/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QAE@ABU01@@Z @ 0x102309D7
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAEXABUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1023236F (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

DragViewTracker::DragDropOperationInfo *__thiscall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  DragViewTracker::DragDropOperationInfo *v2; // edi
  int *v3; // ecx

  v2 = this;
  v3 = (int *)((char *)this + 16);
  *(_DWORD *)v2 = *(_DWORD *)a2;
  v2 = (DragViewTracker::DragDropOperationInfo *)((char *)v2 + 4);
  *(_DWORD *)v2 = *((_DWORD *)a2 + 1);
  v2 = (DragViewTracker::DragDropOperationInfo *)((char *)v2 + 4);
  *(_DWORD *)v2 = *((_DWORD *)a2 + 2);
  *((_DWORD *)v2 + 1) = *((_DWORD *)a2 + 3);
  *v3 = *((_DWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v3);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 7);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 9);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
  return this;
}
