/*
 * XREFs of EQoSDeletePolicyOwner @ 0x1C0141B88
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01400DC (EQoSDispatchIoctl.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C014320C (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x1C0145390 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x1C0145750 (UQoSCleanupClient.c)
 *     EQoSpCounterSetCallback @ 0x1C01485A0 (EQoSpCounterSetCallback.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022B080 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rax
  PVOID *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C02035B8 )
    ;
  if ( !*((_DWORD *)P + 4) )
  {
    v2 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = v3;
    ExFreePoolWithTag(P, 0x774F5145u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
