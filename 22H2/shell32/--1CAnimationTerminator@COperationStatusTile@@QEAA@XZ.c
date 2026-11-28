/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x1803230F0
 * Callers:
 *     _COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus_::_1_::dtor$0 @ 0x180325454 (_COperationStatusTile--ForceTerminateAnimationSiblingTileReceivedFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelled_::_1_::dtor$0 @ 0x180326A4B (_COperationStatusTile--OnCancelled_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelling_::_1_::dtor$0 @ 0x180326ABD (_COperationStatusTile--OnCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandCancelling_::_1_::dtor$0 @ 0x180326C6E (_COperationStatusTile--OnCommandCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandPausing_::_1_::dtor$0 @ 0x180326D4A (_COperationStatusTile--OnCommandPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0 @ 0x180326E3F (_COperationStatusTile--OnCommandResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCompleted_::_1_::dtor$0 @ 0x180326EB5 (_COperationStatusTile--OnCompleted_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDiscovering_::_1_::dtor$0 @ 0x18032714F (_COperationStatusTile--OnDiscovering_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDisplay_::_1_::dtor$0 @ 0x1803271BD (_COperationStatusTile--OnDisplay_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDone_::_1_::dtor$0 @ 0x180327293 (_COperationStatusTile--OnDone_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnError_::_1_::dtor$0 @ 0x18032735F (_COperationStatusTile--OnError_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnExecuting_::_1_::dtor$0 @ 0x180327CD3 (_COperationStatusTile--OnExecuting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x180327E7E (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnIndeterminate_::_1_::dtor$0 @ 0x180327FCF (_COperationStatusTile--OnIndeterminate_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterrupting_::_1_::dtor$0 @ 0x18032827F (_COperationStatusTile--OnInterrupting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterruptingComplete_::_1_::dtor$0 @ 0x18032837D (_COperationStatusTile--OnInterruptingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPaused_::_1_::dtor$0 @ 0x180328A40 (_COperationStatusTile--OnPaused_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPausing_::_1_::dtor$0 @ 0x180328B14 (_COperationStatusTile--OnPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResuming_::_1_::dtor$0 @ 0x180328EF4 (_COperationStatusTile--OnResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResumingComplete_::_1_::dtor$0 @ 0x180328F75 (_COperationStatusTile--OnResumingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnUpFrontConfirming_::_1_::dtor$0 @ 0x180329053 (_COperationStatusTile--OnUpFrontConfirming_--_1_--dtor$0.c)
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0 @ 0x18032CE85 (_COperationStatusTile--_CancelCore_--_1_--dtor$0.c)
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x180335388 (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x1803367C4 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18032AAF0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
