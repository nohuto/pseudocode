/*
 * XREFs of TcpOutputTcbDelay @ 0x1C01160FC
 * Callers:
 *     TcpFlushDelay @ 0x1C0115F04 (TcpFlushDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C006B3A0 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C006B700 (TcpTcbHeaderSend.c)
 */

char __fastcall TcpOutputTcbDelay(KSPIN_LOCK *SpinLock, unsigned int a2)
{
  int v2; // eax
  unsigned __int64 MicrosecondCount; // rax

  v2 = *((_DWORD *)SpinLock + 29);
  if ( (v2 & 0x4000) != 0 )
  {
    if ( (*((_WORD *)SpinLock + 345) & 0x1000) != 0 )
    {
      TcpTcbHeaderSend(SpinLock, 16, 2u);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      *((_WORD *)SpinLock + 345) &= ~0x1000u;
    }
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
    TcpTcbSend(SpinLock, 2u, a2, MicrosecondCount / 0x3E8);
    return 1;
  }
  if ( (v2 & 0x2000) != 0 )
  {
    TcpTcbHeaderSend(SpinLock, 16, 2u);
    return 1;
  }
  if ( (v2 & 0x8000) != 0 )
  {
    TcpTcbKeepAliveSend(SpinLock, 0LL);
    return 1;
  }
  TcpNotifyTcbDelay(SpinLock);
  return 0;
}
