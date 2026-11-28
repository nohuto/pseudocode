/*
 * XREFs of ??1?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA@XZ @ 0x18012F414
 * Callers:
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::dtor$0 @ 0x1800F82BB (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--dtor$0.c)
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$3 @ 0x1800F8B6E (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$3.c)
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$3 @ 0x1800F8BC4 (_CShellExperienceDispatcher--Close_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<PendingQueuedEvent>::~vector<PendingQueuedEvent>(__int64 a1)
{
  std::vector<PendingQueuedEvent>::_Tidy(a1);
}
