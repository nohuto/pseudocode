/*
 * XREFs of Ipv6SendEchoRequestComplete @ 0x1C018BE20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C017A83C (IppDereferenceEchoRequest.c)
 *     IppFreeNetBufferListForEcho @ 0x1C017A89C (IppFreeNetBufferListForEcho.c)
 *     IppNotifyEchoRequestChange @ 0x1C017AAE0 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C017AD50 (IppRemoveEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C0189290 (IppInsertEchoRequest.c)
 */

void __fastcall Ipv6SendEchoRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  int v5; // ebp
  __int64 v7; // rsi
  __int64 v8; // rcx
  KIRQL v9; // r14
  int v10; // eax
  __int64 v11; // rdx
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 140);
  v12 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 40LL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  if ( (*(_BYTE *)(v8 + 10) & 5) == 0 )
    MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  IppFreeNetBufferListForEcho(a1, a3);
  if ( v5 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 20008));
    IppRemoveEchoRequest(v3);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20008));
    if ( (*(_DWORD *)(v3 + 68) & 5) == 0 )
    {
      MmUnlockPages(*(PMDL *)(v3 + 72));
      IoFreeMdl(*(PMDL *)(v3 + 72));
      *(_DWORD *)(v3 + 68) |= 1u;
      *(_QWORD *)(v3 + 72) = 0LL;
      v10 = *(_DWORD *)(v3 + 68);
      *(_DWORD *)(v3 + 120) = v5;
      if ( (v10 & 2) == 0 )
      {
        if ( (unsigned int)IppNotifyEchoRequestChange(v3) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 20008));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
          IppInsertEchoRequest(v7 + 19896, v11, v3);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20008));
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 20040));
        }
        else
        {
          *(_DWORD *)(v3 + 68) |= 2u;
          IppDereferenceEchoRequest((PVOID)v3);
        }
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 20024));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v7 + 20016), v3 + 32, &v12);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v7 + 20024));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v3, v9);
  }
  IppDereferenceEchoRequest((PVOID)v3);
}
