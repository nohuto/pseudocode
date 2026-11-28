/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C01485A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     WPP_SF_qd @ 0x1C00FF1F8 (WPP_SF_qd.c)
 *     EQoSDereferenceQoSProfile @ 0x1C01405B0 (EQoSDereferenceQoSProfile.c)
 *     EQoSDeletePolicyOwner @ 0x1C0141B88 (EQoSDeletePolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C0147244 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C014818C (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r15d
  struct _PCW_BUFFER *v6; // r13
  int v7; // ebx
  PVOID *v8; // r12
  PVOID *v9; // rax
  PVOID *v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // r13
  PVOID PoolWithTagPriority; // r14
  __int64 v14; // r14
  volatile signed __int32 *v15; // rax
  __int64 v16; // rax
  PVOID v17; // rax
  unsigned int v18; // ecx
  int v19; // edx
  unsigned int v20; // eax
  WCHAR *PoolWithTag; // rax
  ULONG v22; // r15d
  unsigned __int16 *v23; // rbx
  volatile signed __int32 *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // r14
  __int64 v27; // rcx
  int v28; // r9d
  USHORT Length; // cx
  __int64 v30; // rax
  __int16 v31; // dx
  const void *v32; // rdx
  ULONGLONG v33; // rcx
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  volatile signed __int32 **v36; // rbx
  __int64 v37; // rcx
  void *v38; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-69h]
  KIRQL NewIrql[4]; // [rsp+38h] [rbp-59h] BYREF
  int v42; // [rsp+3Ch] [rbp-55h]
  UNICODE_STRING Name; // [rsp+40h] [rbp-51h] BYREF
  ULONG v44; // [rsp+50h] [rbp-41h]
  unsigned int v45; // [rsp+54h] [rbp-3Dh]
  int v46; // [rsp+58h] [rbp-39h] BYREF
  int v47; // [rsp+5Ch] [rbp-35h] BYREF
  struct _PCW_BUFFER *v48; // [rsp+60h] [rbp-31h]
  __int64 v49; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v50; // [rsp+70h] [rbp-21h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-19h] BYREF
  struct _PCW_DATA v52; // [rsp+88h] [rbp-9h] BYREF
  __int128 v53; // [rsp+98h] [rbp+7h] BYREF
  __int128 v54; // [rsp+A8h] [rbp+17h]

  NewIrql[0] = 0;
  v2 = 0LL;
  v50 = 0LL;
  v3 = 0;
  v44 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  v6 = *(struct _PCW_BUFFER **)(a2 + 24);
  v7 = 0;
  v48 = v6;
  v42 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v8 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_22;
  while ( 1 )
  {
    v9 = v8 + 5;
    v10 = (PVOID *)v8[5];
    if ( v10 != v8 + 5 )
      break;
LABEL_19:
    v8 = (PVOID *)*v8;
    if ( v8 == &EQoSPolicyTableList )
    {
      v7 = v42;
      goto LABEL_21;
    }
  }
  while ( 1 )
  {
    v11 = 0;
    v45 = 0;
    if ( *((_DWORD *)v10 + 8) )
      break;
LABEL_18:
    v10 = (PVOID *)*v10;
    if ( v10 == v9 )
      goto LABEL_19;
  }
  while ( 1 )
  {
    v12 = 18LL * v11;
    if ( v4 >= v3 )
    {
      v44 = v4 + 32;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              40LL * (v4 + 32),
                              0x63435145u,
                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        break;
      if ( v2 )
      {
        memmove(PoolWithTagPriority, v2, 40LL * v4);
        ExFreePoolWithTag(v2, 0x63435145u);
      }
      v2 = (unsigned __int16 *)PoolWithTagPriority;
      v50 = (unsigned __int16 *)PoolWithTagPriority;
    }
    v14 = 5LL * v4;
    *(_QWORD *)&v2[4 * v14 + 12] = v10;
    v15 = (volatile signed __int32 *)v10[2];
    *(_QWORD *)&v2[4 * v14] = v15;
    _InterlockedIncrement(v15 + 4);
    v16 = LOWORD(v10[v12 + 5]);
    if ( !(_WORD)v16 )
    {
      v19 = 36;
      *(_OWORD *)&v2[20 * v4 + 4] = 0LL;
      goto LABEL_14;
    }
    v17 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v16 + 2, 0x63435145u, LowPoolPriority);
    *(_QWORD *)&v2[20 * v4 + 8] = v17;
    if ( !v17 )
      break;
    v18 = LOWORD(v10[v12 + 5]);
    v2[20 * v4 + 4] = v18;
    v2[20 * v4 + 5] = v18 + 2;
    memmove(v17, v10[v12 + 6], v18);
    *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
    v19 = v2[20 * v4 + 4];
LABEL_14:
    v20 = *(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4] + 40LL) + v19 + 4;
    if ( v20 <= v5 )
      v20 = v5;
    v5 = v20;
    RoReferenceEx((volatile signed __int32 *)v10[v12 + 22] + 8);
    *(_QWORD *)&v2[20 * v4++ + 16] = v10[v12 + 22];
    v3 = v44;
    v11 = v45 + 1;
    v45 = v11;
    if ( v11 >= *((_DWORD *)v10 + 8) )
    {
      v9 = v8 + 5;
      goto LABEL_18;
    }
  }
  v7 = -1073741801;
  v42 = -1073741801;
LABEL_21:
  v6 = v48;
LABEL_22:
  _InterlockedDecrement(&dword_1C0203598);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v7;
  if ( v7 < 0 )
    goto LABEL_59;
  Name = 0LL;
  Name.MaximumLength = v5 + 2;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(v5 + 2), 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = -1073741801;
    v42 = -1073741801;
    goto LABEL_59;
  }
  v22 = 0;
  if ( !v4 )
    goto LABEL_58;
  v23 = v2 + 4;
  while ( 2 )
  {
    v24 = (volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 16LL);
    v53 = 0LL;
    v54 = 0LL;
    RtlAcquireReadLock(v24, NewIrql);
    v25 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    v26 = (_QWORD *)*v25;
    while ( v26 != v25 )
    {
      v27 = v26[4];
      v46 = 0;
      v49 = 0LL;
      v47 = 0;
      if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v28 = EQoSQueryQoSFlowStatistics(v27, &v46, &v49, &v47);
        if ( v28 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
              v28);
          }
          break;
        }
        LODWORD(v53) = v46 + v53;
        *((_QWORD *)&v53 + 1) += v49;
        DWORD2(v54) += v47;
      }
      v26 = (_QWORD *)*v26;
      v25 = (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v23 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v26 == (_QWORD *)(*((_QWORD *)v23 + 3) + 88LL) )
    {
      Length = 0;
      DWORD1(v53) = v53;
      *(_QWORD *)&v54 = *((_QWORD *)&v53 + 1);
      HIDWORD(v54) = DWORD2(v54);
      v30 = *((_QWORD *)v23 - 1);
      Name.Length = 0;
      v31 = *(_WORD *)(v30 + 40);
      if ( v31 )
      {
        Name.Length = v31 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v23 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v23 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v32 = (const void *)*((_QWORD *)v23 + 1);
      if ( v32 )
      {
        memmove((char *)Name.Buffer + Length, v32, *v23);
        Name.Length += *v23;
        goto LABEL_51;
      }
      *(_DWORD *)(&String.MaximumLength + 1) = 0;
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v33 = *((_QWORD *)v23 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v34 = RtlInt64ToUnicodeString(v33, 0x10u, &String);
      if ( v34 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
LABEL_51:
        v52.Size = 32;
        v52.Data = &v53;
        v35 = PcwAddInstance(v6, &Name, v22, 1u, &v52);
        if ( v35 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v35;
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
            &Name.Length,
            Data);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v34;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
          *((_QWORD *)v23 + 2),
          Data);
      }
    }
    ++v22;
    v23 += 20;
    if ( v22 < v4 )
      continue;
    break;
  }
  PoolWithTag = Name.Buffer;
  v2 = v50;
  v7 = v42;
LABEL_58:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_59:
  if ( v4 )
  {
    v36 = (volatile signed __int32 **)&v2[16 * v4 + 16 + 4 * v4];
    do
    {
      --v4;
      v36 -= 5;
      v37 = (__int64)*(v36 - 4);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner((_QWORD *)v37);
      v38 = (void *)*(v36 - 2);
      if ( v38 )
        ExFreePoolWithTag(v38, 0x63435145u);
      EQoSDereferenceQoSProfile(*v36);
    }
    while ( v4 );
    v7 = v42;
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v7;
}
