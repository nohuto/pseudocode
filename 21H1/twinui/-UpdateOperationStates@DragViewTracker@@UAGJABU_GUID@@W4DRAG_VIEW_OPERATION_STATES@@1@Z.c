/*
 * XREFs of ?UpdateOperationStates@DragViewTracker@@UAGJABU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x10231C70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x102322FE (-erase@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 */

int __stdcall DragViewTracker::UpdateOperationStates(RTL_SRWLOCK *a1, int a2, int a3, int a4)
{
  _DWORD *Ptr; // ebx
  _DWORD *v5; // esi
  int v6; // esi
  int v7; // edx
  const struct _GUID *v9; // [esp+0h] [ebp-10h]
  const struct _GUID *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  RTL_SRWLOCK *v12; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  AcquireSRWLockExclusive(a1 + 10);
  Ptr = a1[8].Ptr;
  v5 = a1[7].Ptr;
  v12 = a1 + 7;
  if ( v5 == Ptr )
    goto LABEL_5;
  do
  {
    if ( IsEqualGUID(v9, v10) )
      break;
    v5 += 12;
  }
  while ( v5 != Ptr );
  if ( v5 == Ptr )
  {
LABEL_5:
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      109,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (void *)0x80070490,
      (unsigned int)v9,
      (const char *)v10,
      v11);
  }
  else
  {
    v7 = a4 & a3 | v5[5] & ~a3;
    v5[5] = v7;
    if ( (v7 & 3) == 3 )
      std::vector<DragViewTracker::DragDropOperationInfo>::erase(&v12, v5);
    v6 = 0;
  }
  if ( a1 != (RTL_SRWLOCK *)-40 )
    ReleaseSRWLockExclusive(a1 + 10);
  return v6;
}
