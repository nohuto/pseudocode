/*
 * XREFs of EQoSQueryActiveStoreNetPolicy @ 0x1C0143D24
 * Callers:
 *     UQoSQueryPolicy @ 0x1C0147690 (UQoSQueryPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0147798 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0144C5C (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C0144C88 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0145BE4 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C014611C (EQoSpReturnUrlPolicy.c)
 *     EQoSEqualUnicodeString @ 0x1C014A46C (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        unsigned int *a7)
{
  char v7; // r15
  __int64 v8; // rdi
  unsigned int v12; // esi
  PVOID *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // r12
  unsigned int *v17; // r15
  __int64 v18; // rax
  int v19; // r9d
  unsigned int v20; // [rsp+30h] [rbp-20h]
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-8h]
  unsigned int v24; // [rsp+4Ch] [rbp-4h]
  KIRQL NewIrql; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+50h]
  char v27; // [rsp+A8h] [rbp+58h]

  v27 = a4;
  v26 = a3;
  v24 = 0;
  v7 = a4;
  v21 = 0LL;
  v8 = a3;
  NewIrql = 0;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v13 = (PVOID *)EQoSPolicyTableList;
  v22 = a6;
  v23 = *a7;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      if ( a1 )
        v14 = EQoSpLookupNetPolicyByCookie(v13, v8, a1);
      else
        v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, a2);
      v15 = v14;
      if ( v14 )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
        LOBYTE(v19) = a5;
        EQoSpReturnNetPolicy((_DWORD)v13, v15 - 40, v15, v19, (__int64)&v22, (__int64)&v21);
        v18 = *(_QWORD *)(v15 + 136);
        goto LABEL_20;
      }
      if ( v7 )
      {
        v16 = (unsigned int *)v13[7];
        if ( v16 )
        {
          if ( a2 )
          {
            v20 = *v16;
            if ( *v16 )
              break;
          }
        }
      }
LABEL_16:
      v13 = (PVOID *)*v13;
      if ( v13 == &EQoSPolicyTableList )
        goto LABEL_21;
      v8 = v26;
    }
    while ( 1 )
    {
      v17 = &v16[24 * v15];
      if ( (unsigned __int8)EQoSEqualUnicodeString(a2, v17 + 2) )
        break;
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= v20 )
      {
        v7 = v27;
        goto LABEL_16;
      }
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v17 + 12) + 16LL));
    EQoSpReturnUrlPolicy(v13, v17 + 2, &v22, &v21);
    v18 = *((_QWORD *)v17 + 12);
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 24));
    v12 = v23 < v24 ? 0xC0000023 : 0;
    *a7 = v24;
  }
LABEL_21:
  _InterlockedDecrement(&dword_1C02045B8);
  KeLowerIrql(NewIrql);
  return v12;
}
