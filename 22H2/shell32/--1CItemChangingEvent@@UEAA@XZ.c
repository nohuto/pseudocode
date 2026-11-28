/*
 * XREFs of ??1CItemChangingEvent@@UEAA@XZ @ 0x180458EDC
 * Callers:
 *     _CItemEventSink::OnItemChanged_::_1_::dtor$0 @ 0x180161DA2 (_CItemEventSink--OnItemChanged_--_1_--dtor$0.c)
 *     _CItemEventSink::OnCancelled_::_1_::dtor$0 @ 0x1804596D5 (_CItemEventSink--OnCancelled_--_1_--dtor$0.c)
 *     _CItemEventSink::OnItemChanging_::_1_::dtor$0 @ 0x180459885 (_CItemEventSink--OnItemChanging_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CItemChangingEvent::~CItemChangingEvent(CItemChangingEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
