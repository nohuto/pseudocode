/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C008B320
 * Callers:
 *     TcpFinAcknowledged @ 0x1C0114A24 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0088EF0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C0103F94 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C0104DE0 (TcpRemoveTcb.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // r8
  int v6; // eax
  int v7; // r9d
  PKSPIN_LOCK *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    *(unsigned __int16 *)(v3 + 24),
    10,
    1,
    *(_QWORD *)v1,
    *(_QWORD *)(v1 + 16),
    *(_WORD *)(a1 + 112),
    *(_WORD *)(a1 + 114),
    *(_DWORD *)(v1 + 8));
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0207DE1 & 4) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 128);
    v13[1] = 0LL;
    v7 = *(_DWORD *)(a1 + 108);
    v13[0] = a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v4,
      (unsigned int)v13,
      v7,
      0,
      v6,
      a1);
  }
  *(_DWORD *)(a1 + 108) = 0;
  LOBYTE(v5) = 1;
  TcpRemoveTcb(a1, 0LL, v5);
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 56), &LockHandle);
  TcpRemoveTcb(a1, v8, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = 3 * v9;
  result = *(_QWORD *)(a1 + 16);
  --*(_DWORD *)((v10 << 6) + *(_QWORD *)(result + 128) + 68);
  return result;
}
