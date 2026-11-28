/*
 * XREFs of ??_GCDragDropHelper@@QEAAPEAXI@Z @ 0x180271ACC
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AC304 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180274BF8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CDragDropHelper *__fastcall CDragDropHelper::`scalar deleting destructor'(CDragDropHelper *this)
{
  *(_QWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_QWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_QWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  CDragDropHelper::_FreeDragData(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x520);
  return this;
}
