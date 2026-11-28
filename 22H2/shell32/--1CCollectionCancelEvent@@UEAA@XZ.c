/*
 * XREFs of ??1CCollectionCancelEvent@@UEAA@XZ @ 0x180458E48
 * Callers:
 *     _CCollectionSink::OnItemsDeleted_::_1_::dtor$0 @ 0x18016197F (_CCollectionSink--OnItemsDeleted_--_1_--dtor$0.c)
 *     _CCollectionSink::OnPrepareDone_::_1_::dtor$0 @ 0x180161EB0 (_CCollectionSink--OnPrepareDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnCancelled_::_1_::dtor$0 @ 0x180459618 (_CCollectionSink--OnCancelled_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsAdded_::_1_::dtor$0 @ 0x180459AE0 (_CCollectionSink--OnItemsAdded_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCollectionCancelEvent::~CCollectionCancelEvent(CCollectionCancelEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
