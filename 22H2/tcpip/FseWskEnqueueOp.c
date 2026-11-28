/*
 * XREFs of FseWskEnqueueOp @ 0x1C01B5F50
 * Callers:
 *     FseCloseListeningSocket @ 0x1C01B3560 (FseCloseListeningSocket.c)
 *     FseStartListeningSocket @ 0x1C01B35DC (FseStartListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1C01B3630 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1C01B3B10 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1C01B5ADC (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1C01B5EE0 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseWskReceiveIrpCompletionRoutine @ 0x1C01B6670 (FseWskReceiveIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1C01B7428 (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1C01B779C (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01B79B0 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnSendComplete @ 0x1C01B7CE0 (OnSendComplete.c)
 *     OnSessionConnected @ 0x1C01B7E38 (OnSessionConnected.c)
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
