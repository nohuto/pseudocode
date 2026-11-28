/*
 * XREFs of IppLbLogAndDropPackets @ 0x1C016C990
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C002E5D4 (IppCreateLoopbackSplitList.c)
 *     IppDispatchSendPacketHelper @ 0x1C0035464 (IppDispatchSendPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0037CB0 (IppLoopbackEnqueue.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0091480 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C015F0CC (IppDiscardSendPackets.c)
 */

void __fastcall IppLbLogAndDropPackets(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v6; // rdi

  v6 = (_QWORD *)a2;
  if ( a2 )
  {
    do
    {
      IppDiscardSendPackets(a1, (__int64)v6, a3, 0, 0, 0);
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
  }
  IppCompleteAndFreePacketList(a2, 0);
}
