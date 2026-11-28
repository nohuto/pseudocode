/*
 * XREFs of EQoSpMergePolicyTableList @ 0x1C0143548
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C022B3F0 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C0141E48 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupUrlSection @ 0x1C0142FC8 (EQoSpCleanupUrlSection.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C0143314 (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C01437A8 (EQoSpMergePolicyTableNetPolicies.c)
 *     WPP_SF__sid_ @ 0x1C0145128 (WPP_SF__sid_.c)
 */

void __fastcall EQoSpMergePolicyTableList(PSID Sid1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
  while ( dword_1C0203598 )
    ;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    EQoSpMergePolicyTableNetPolicies(Sid1);
    if ( a2 )
    {
      v8 = *(_QWORD **)a2;
      if ( *(_QWORD *)a2 != a2 )
      {
        v17 = 0LL;
        v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid1, &v17);
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF__sid_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v10, Sid1);
          }
          v15 = (_QWORD *)v9[7];
          if ( v15 )
          {
            EQoSpCleanupUrlSection(v15, (__int64)a3);
            v9[7] = 0LL;
          }
          if ( v8 )
          {
            v9[7] = v8[7];
            v8[7] = 0LL;
          }
          v9[2] = MEMORY[0xFFFFF78000000014];
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF__sid_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v10, Sid1);
          }
          v11 = *v8;
          if ( *(_QWORD **)(*v8 + 8LL) != v8
            || (v12 = (_QWORD *)v8[1], (_QWORD *)*v12 != v8)
            || (*v12 = v11, *(_QWORD *)(v11 + 8) = v12, v13 = v17, v14 = *(_QWORD **)(v17 + 8), *v14 != v17) )
          {
            __fastfail(3u);
          }
          *v8 = v17;
          v8[1] = v14;
          *v14 = v8;
          *(_QWORD *)(v13 + 8) = v8;
        }
      }
    }
    goto LABEL_33;
  }
  if ( a2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF__sid_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, v6, Sid1);
    }
    v7 = *(_QWORD **)a2;
    if ( *(_QWORD *)a2 == a2 )
    {
      qword_1C02035A8 = (__int64)&EQoSPolicyTableList;
      EQoSPolicyTableList = &EQoSPolicyTableList;
    }
    else
    {
      EQoSPolicyTableList = *(PVOID *)a2;
      qword_1C02035A8 = *(_QWORD *)(a2 + 8);
      v7[1] = &EQoSPolicyTableList;
      *(_QWORD *)qword_1C02035A8 = &EQoSPolicyTableList;
      *(_QWORD *)(a2 + 8) = a2;
      *(_QWORD *)a2 = a2;
    }
LABEL_33:
    _InterlockedExchangeAdd(&EQoSpPolicyCount, a3[1]);
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, *a3);
    *a3 = 0;
    a3[1] = 0;
    EQoSpIncrementPolicyEpoch();
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
