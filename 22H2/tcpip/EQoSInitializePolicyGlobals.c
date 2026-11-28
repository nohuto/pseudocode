/*
 * XREFs of EQoSInitializePolicyGlobals @ 0x1C025CAF4
 * Callers:
 *     EQoSStartModules @ 0x1C025C908 (EQoSStartModules.c)
 * Callees:
 *     EQoSCreatePolicyOwner @ 0x1C01416C4 (EQoSCreatePolicyOwner.c)
 *     WPP_SF__guid_d @ 0x1C01450DC (WPP_SF__guid_d.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022B080 (EQoSCleanupPolicyGlobals.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C022CC00 (EQoSCheckNLAUsageOverride.c)
 */

__int64 EQoSInitializePolicyGlobals()
{
  __int64 v0; // rbx
  ULONG TimeIncrement; // eax
  unsigned int v2; // ebx
  int *i; // rsi
  int v4; // edi
  SIZE_T Size; // [rsp+20h] [rbp-38h]

  KeInitializeSpinLock(&EQoSpNotificationLock);
  KeInitializeSpinLock(&EQoSAppNameCacheListLock);
  dword_1C0203558 = 0;
  KeInitializeSpinLock(&EQoSPolicyTableListLock);
  dword_1C0203598 = 0;
  KeInitializeSpinLock(&EQoSPolicyOwnerCacheListLock);
  dword_1C02035B8 = 0;
  qword_1C0203548 = (__int64)&EQoSpPolicyOwnerCacheList;
  EQoSpPolicyOwnerCacheList = (__int64)&EQoSpPolicyOwnerCacheList;
  qword_1C0203578 = (__int64)&EQoSpAppNameCacheList;
  EQoSpAppNameCacheList = (__int64)&EQoSpAppNameCacheList;
  qword_1C02035A8 = (__int64)&EQoSPolicyTableList;
  EQoSPolicyTableList = &EQoSPolicyTableList;
  EQoSpNotificationWorkItemReference = 2;
  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  EQoSpLastMinBwConflictCheckpoint = v0 - ((unsigned __int64)TimeIncrement + 0xC92A69BFFFLL) / TimeIncrement;
  ExInitializeNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, 0LL, 0LL, 0x200u, 0x28uLL, 0x75515145u, 0);
  EQoSCheckNLAUsageOverride();
  v2 = 0;
  for ( i = (int *)&unk_1C01D4B58; ; i += 5 )
  {
    v4 = EQoSCreatePolicyOwner(
           (__int128 *)((char *)&EQoSpWellKnownPolicyOwnerInformation + 20 * v2),
           0LL,
           *i,
           &EQoSWellKnownPolicyOwners[v2]);
    if ( v4 < 0 )
      break;
    if ( ++v2 >= 3 )
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    LODWORD(Size) = v4;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids,
      (__int64)&EQoSpWellKnownPolicyOwnerInformation + 20 * v2,
      Size);
  }
  EQoSCleanupPolicyGlobals();
  return (unsigned int)v4;
}
