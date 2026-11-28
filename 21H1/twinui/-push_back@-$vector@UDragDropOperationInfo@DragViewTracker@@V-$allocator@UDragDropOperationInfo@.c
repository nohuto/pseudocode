/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QAEXABUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1023236F
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0 (-BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10230F00 (-CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QAE@ABU01@@Z @ 0x102309D7 (--0DragDropOperationInfo@DragViewTracker@@QAE@ABU01@@Z.c)
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IAEXI@Z @ 0x10232235 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

DragViewTracker::DragDropOperationInfo *__thiscall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        int *this,
        struct DragViewTracker::DragDropOperationInfo *a2)
{
  DragViewTracker::DragDropOperationInfo *v3; // ecx
  int v5; // ebx
  int v6; // edi
  DragViewTracker::DragDropOperationInfo *result; // eax

  v3 = (DragViewTracker::DragDropOperationInfo *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) / 48;
    if ( v3 == (DragViewTracker::DragDropOperationInfo *)this[2] )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (DragViewTracker::DragDropOperationInfo *)this[1];
    }
    result = DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
               v3,
               (const struct DragViewTracker::DragDropOperationInfo *)(v5 + 48 * v6));
  }
  else
  {
    if ( v3 == (DragViewTracker::DragDropOperationInfo *)this[2] )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(this, (int)v3);
      v3 = (DragViewTracker::DragDropOperationInfo *)this[1];
    }
    result = DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v3, a2);
  }
  this[1] += 48;
  return result;
}
