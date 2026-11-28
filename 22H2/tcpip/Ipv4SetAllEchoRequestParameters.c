/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x1C018BFF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C017A83C (IppDereferenceEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C017AD50 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C018BC04 (IppFindEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  KSPIN_LOCK *v4; // rbp
  int v5; // edx
  KIRQL v6; // r15
  __int64 v7; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  KSPIN_LOCK *v9; // rsi
  struct _MDL *v10; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  v12 = 0;
  if ( v1 != 4 )
  {
    v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
    v5 = v1 - 6;
    if ( !v5 )
      return (unsigned int)Ipv4SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    if ( v5 == 1 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2501);
      EchoRequest = IppFindEchoRequest((__int64)(v4 + 2487), v7, *(_DWORD **)(a1 + 16));
      v9 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest((__int64)EchoRequest);
        KeAcquireSpinLockAtDpcLevel(v9);
        v10 = (struct _MDL *)v9[9];
        *((_DWORD *)v9 + 17) |= 4u;
        if ( v10 )
        {
          MmUnlockPages(v10);
          IoFreeMdl((PMDL)v9[9]);
        }
        KeAcquireSpinLockAtDpcLevel(v4 + 2503);
        RtlCleanupTimerWheelEntry(v4[2502], v9 + 4, &v12);
        KeReleaseSpinLockFromDpcLevel(v4 + 2503);
        KeReleaseSpinLockFromDpcLevel(v9);
        KeReleaseSpinLock(v4 + 2501, v6);
        IppDereferenceEchoRequest(v9);
      }
      else
      {
        KeReleaseSpinLock(v4 + 2501, v6);
        return (unsigned int)-1073741275;
      }
      return v2;
    }
  }
  return 3221225485LL;
}
