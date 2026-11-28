/*
 * XREFs of InterlockedFlushSList_0 @ 0x1801530DD
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PSLIST_ENTRY __stdcall InterlockedFlushSList_0(PSLIST_HEADER ListHead)
{
  return InterlockedFlushSList(ListHead);
}
