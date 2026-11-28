/*
 * XREFs of ??4DragDropOperationInfo@DragViewTracker@@QAEAAU01@$$QAU01@@Z @ 0x10230BA0
 * Callers:
 *     ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x102322FE (-erase@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

_DWORD *__thiscall DragViewTracker::DragDropOperationInfo::operator=(_DWORD *this, _DWORD *a2)
{
  _DWORD *v3; // edi
  int *v4; // edx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = this;
  v4 = a2 + 4;
  v5 = 0;
  *v3++ = *a2;
  *v3++ = a2[1];
  *v3 = a2[2];
  v3[1] = a2[3];
  if ( &v9 != a2 + 4 )
  {
    v6 = *v4;
    *v4 = 0;
    v5 = v6;
  }
  v7 = this[4];
  this[4] = v5;
  v9 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  this[5] = a2[5];
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  this[9] = a2[9];
  this[10] = a2[10];
  this[11] = a2[11];
  return this;
}
