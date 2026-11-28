/*
 * XREFs of EQoSpMergePolicyTableNetPolicies @ 0x1C014527C
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C014501C (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSInsertNetPolicyBlock @ 0x1C0143834 (EQoSInsertNetPolicyBlock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C014391C (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0144A64 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0144CE0 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpTransplantNetBlock @ 0x1C0146738 (EQoSpTransplantNetBlock.c)
 */

PVOID *__fastcall EQoSpMergePolicyTableNetPolicies(PSID Sid1, PVOID *a2, _QWORD **a3, _DWORD *a4)
{
  PVOID *v4; // rbx
  PVOID v9; // rdx
  PVOID *v10; // rax
  PVOID **v11; // rcx
  PVOID ***v12; // r8
  PVOID *v13; // r8
  _QWORD *v14; // rsi
  _QWORD *v15; // rbx
  _QWORD **v16; // rdi
  _QWORD *v17; // r12
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  _QWORD *i; // rbx
  _QWORD *v23; // r14
  _QWORD *v24; // rax
  PVOID *result; // rax
  __int64 v26; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+30h] [rbp-10h]

  v4 = (PVOID *)EQoSPolicyTableList;
  p_P = &P;
  P = &P;
  while ( v4 != &EQoSPolicyTableList )
  {
    if ( !Sid1 || (v9 = v4[4]) != 0LL && RtlEqualSid(Sid1, v9) )
    {
      v10 = (PVOID *)v4[5];
      while ( v10 != v4 + 5 )
      {
        v11 = (PVOID **)v10;
        v10 = (PVOID *)*v10;
        if ( v11[2] == a2 )
        {
          if ( v10[1] != v11
            || (v12 = (PVOID ***)v11[1], *v12 != v11)
            || (*v12 = (PVOID **)v10, v10[1] = v12, v13 = p_P, *p_P != &P) )
          {
LABEL_33:
            __fastfail(3u);
          }
          v11[1] = p_P;
          *v11 = &P;
          *v13 = v11;
          p_P = (PVOID *)v11;
        }
      }
    }
    v4 = (PVOID *)*v4;
  }
  if ( a3 )
  {
    v14 = *a3;
    while ( v14 != a3 )
    {
      v26 = 0LL;
      v15 = v14;
      v14 = (_QWORD *)*v14;
      v16 = (_QWORD **)(v15 + 5);
      if ( *v16 != v16 )
      {
        v17 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v15[4], &v26);
        if ( v17 )
        {
          while ( 1 )
          {
            v23 = *v16;
            if ( *v16 == v16 )
              break;
            if ( (_QWORD **)v23[1] != v16 )
              goto LABEL_33;
            v24 = (_QWORD *)*v23;
            if ( *(_QWORD **)(*v23 + 8LL) != v23 )
              goto LABEL_33;
            *v16 = v24;
            v24[1] = v16;
            EQoSInsertNetPolicyBlock((__int64)v17, v23);
            EQoSpTransplantNetBlock(v23, &P, a4);
          }
          EQoSpCleanupPolicyTableIfEmpty(v15);
        }
        else
        {
          v18 = *v15;
          if ( *(_QWORD **)(*v15 + 8LL) != v15 )
            goto LABEL_33;
          v19 = (_QWORD *)v15[1];
          if ( (_QWORD *)*v19 != v15 )
            goto LABEL_33;
          *v19 = v18;
          *(_QWORD *)(v18 + 8) = v19;
          v20 = v26;
          v21 = *(_QWORD **)(v26 + 8);
          if ( *v21 != v26 )
            goto LABEL_33;
          *v15 = v26;
          v15[1] = v21;
          *v21 = v15;
          *(_QWORD *)(v20 + 8) = v15;
          for ( i = *v16; i != v16; i = (_QWORD *)*i )
            EQoSpTransplantNetBlock(i, &P, a4);
        }
      }
    }
  }
  while ( 1 )
  {
    result = &P;
    if ( P == &P )
      break;
    EQoSpDeleteNetPolicyBlock(P, a4);
  }
  return result;
}
