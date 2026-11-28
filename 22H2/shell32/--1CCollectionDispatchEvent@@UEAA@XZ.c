/*
 * XREFs of ??1CCollectionDispatchEvent@@UEAA@XZ @ 0x180458E74
 * Callers:
 *     _CItemMovedEvent::CItemMovedEvent_::_1_::dtor$0 @ 0x180458DB3 (_CItemMovedEvent--CItemMovedEvent_--_1_--dtor$0.c)
 *     _CItemTranslatedEvent::CItemTranslatedEvent_::_1_::dtor$0 @ 0x180458E33 (_CItemTranslatedEvent--CItemTranslatedEvent_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCollectionDispatchEvent::~CCollectionDispatchEvent(CCollectionDispatchEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
