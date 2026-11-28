/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C0097BE0
 * Callers:
 *     RawEndSendMessages @ 0x1C0097B4C (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C016B740 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0172640 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0177680 (IppFragmentGroupNetBufferListsComplete.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C0178CB0 (IppReassemblyNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0077990 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i, a2);
}
