/*
 * XREFs of PdoStartTimeoutDpc @ 0x1C000CD40
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0002CA8 (SetPdoIdle.c)
 *     ResumeIdleTimer @ 0x1C000CDD8 (ResumeIdleTimer.c)
 */

void __fastcall PdoStartTimeoutDpc(
        struct _KDPC *Dpc,
        KSPIN_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v4; // rsi
  KIRQL v6; // al
  _DWORD *v7; // r8
  __int64 v8; // rdi
  KIRQL i; // bp
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx

  v4 = DeferredContext + 87;
  v6 = KeAcquireSpinLockRaiseToDpc(DeferredContext + 87);
  v7 = (_DWORD *)DeferredContext[16];
  v8 = 0LL;
  for ( i = v6; (unsigned int)v8 < *v7; v8 = (unsigned int)(v8 + 1) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)&v7[2 * v8 + 2] + 64LL);
    v11 = *(_DWORD *)(v10 + 304);
    v12 = v10 + 8;
    if ( (v11 & 8) != 0 )
    {
      SetPdoIdle((__int64)DeferredContext, v12, 4, 1u, 0);
      v7 = (_DWORD *)DeferredContext[16];
    }
  }
  KeReleaseSpinLock(v4, i);
  ResumeIdleTimer(DeferredContext);
}
