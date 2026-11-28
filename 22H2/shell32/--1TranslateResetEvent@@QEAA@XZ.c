/*
 * XREFs of ??1TranslateResetEvent@@QEAA@XZ @ 0x1803FD39C
 * Callers:
 *     _CObservableItemCollection::OnAsyncResetTaskComplete_::_1_::dtor$0 @ 0x180400AD2 (_CObservableItemCollection--OnAsyncResetTaskComplete_--_1_--dtor$0.c)
 *     _ProcessResetEvent_::_1_::dtor$5 @ 0x180401FDE (_ProcessResetEvent_--_1_--dtor$5.c)
 *     _ProcessResetEvent_::_1_::dtor$7 @ 0x180401FEA (_ProcessResetEvent_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall TranslateResetEvent::~TranslateResetEvent(TranslateResetEvent *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 1);
}
