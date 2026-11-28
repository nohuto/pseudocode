/*
 * XREFs of TcpCanEnableLoopbackFastPath @ 0x1C0100CE4
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C0102DDC (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00EF470 (InetInspectOffload.c)
 */

char __fastcall TcpCanEnableLoopbackFastPath(__int64 SpinLock, int *a2)
{
  char v4; // bp
  __int64 v5; // r9
  int v6; // eax
  __int64 v8; // [rsp+60h] [rbp-18h]

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 1;
  v6 = InetInspectOffload(
         SpinLock,
         *(KSPIN_LOCK **)(SpinLock + 760),
         *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
         v5,
         *(_WORD *)(SpinLock + 112),
         *(_WORD *)(SpinLock + 114),
         *(__int64 **)(SpinLock + 24),
         *(_QWORD *)(SpinLock + 776),
         0,
         1,
         0LL,
         0,
         v8,
         0LL);
  *a2 = v6;
  if ( v6 < 0 || (*(_BYTE *)(SpinLock + 684) & 2) == 0 || (*(_BYTE *)(SpinLock + 682) & 8) != 0 )
    v4 = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return v4;
}
