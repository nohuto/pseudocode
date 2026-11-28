/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C015ACBC
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C023915C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C00388D0 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087898 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C0087CA8 (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(_QWORD *a1, int a2, __int16 a3)
{
  __int64 v4; // rax

  if ( a2 >= 0 )
  {
    IppPacketizeDatagrams((__int64)a1, 0, a3);
  }
  else
  {
    v4 = a1[1];
    if ( v4 )
      *(_DWORD *)(v4 + 140) = a2;
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList((__int64)a1, 0);
  }
}
