/*
 * XREFs of FseWskEnqueueOp @ 0x1C01B7630
 * Callers:
 *     FseCloseListeningSocket @ 0x1C01B4C40 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01B4CBC (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01B4D10 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1C01B51F0 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1C01B71BC (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1C01B75C0 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01B7D50 (FseWskReceiveIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1C01B8B08 (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1C01B8E7C (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01B9090 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnSendComplete @ 0x1C01B93C0 (OnSendComplete.c)
 *     OnSessionConnected @ 0x1C01B9518 (OnSessionConnected.c)
 * Callees:
 *     <none>
 */

int __fastcall FseWskEnqueueOp(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v3; // rbx
  PSLIST_ENTRY v4; // rax

  Next = ListEntry[2].Next;
  if ( LOBYTE(Next->Next) )
    v3 = Next[3].Next;
  else
    v3 = Next[10].Next;
  *((_QWORD *)&ListEntry[1].Next + 1) = a2;
  v4 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v3, ListEntry);
  if ( !v4 )
    LODWORD(v4) = KeSetEvent((PRKEVENT)&v3[1], 0, 0);
  return (int)v4;
}
