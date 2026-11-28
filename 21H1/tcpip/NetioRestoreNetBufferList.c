/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C008C560
 * Callers:
 *     RawEndSendMessages @ 0x1C008C4CC (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C016B7A0 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C01727C0 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C01777E0 (IppFragmentGroupNetBufferListsComplete.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C0178D40 (IppReassemblyNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C001FDF0 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i, a2);
}
