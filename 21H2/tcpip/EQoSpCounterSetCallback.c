/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C0149DF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     Feature_3728629048__private_IsEnabledDeviceUsage @ 0x1C00A9428 (Feature_3728629048__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0141DF0 (EQoSDereferenceQoSProfile.c)
 *     EQoSDeletePolicyOwner @ 0x1C01433C8 (EQoSDeletePolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C0148A94 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C01499DC (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r15d
  int v6; // r13d
  PVOID *v7; // r12
  PVOID *v8; // rax
  PVOID *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // r13
  PVOID PoolWithTagPriority; // r14
  __int64 v13; // r14
  volatile signed __int32 *v14; // rax
  __int64 v15; // rax
  PVOID v16; // rax
  unsigned int v17; // ecx
  int v18; // edx
  unsigned int v19; // eax
  WCHAR *PoolWithTag; // rax
  ULONG v21; // r15d
  struct _PCW_BUFFER *v22; // r12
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
  KIRQL NewIrql[8]; // [rsp+38h] [rbp-59h] BYREF
  UNICODE_STRING Name; // [rsp+40h] [rbp-51h] BYREF
  int v43; // [rsp+50h] [rbp-41h]
  ULONG v44; // [rsp+54h] [rbp-3Dh]
  unsigned int v45; // [rsp+58h] [rbp-39h]
  int v46; // [rsp+5Ch] [rbp-35h] BYREF
  int v47; // [rsp+60h] [rbp-31h] BYREF
  __int64 v48; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v49; // [rsp+70h] [rbp-21h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-19h] BYREF
  PPCW_BUFFER Buffer; // [rsp+88h] [rbp-9h]
  struct _PCW_DATA v52; // [rsp+90h] [rbp-1h] BYREF
  __int128 v53; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v54; // [rsp+B0h] [rbp+1Fh]

  NewIrql[0] = 0;
  v2 = 0LL;
  v49 = 0LL;
  v3 = 0;
  v44 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  Buffer = *(PPCW_BUFFER *)(a2 + 24);
  v6 = 0;
  v43 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v7 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    while ( 1 )
    {
      v8 = v7 + 5;
      v9 = (PVOID *)v7[5];
      if ( v9 != v7 + 5 )
      {
        do
        {
          v10 = 0;
          v45 = 0;
          if ( *((_DWORD *)v9 + 8) )
          {
            while ( 1 )
            {
              v11 = 18LL * v10;
              if ( v4 >= v3 )
              {
                v44 = v4 + 32;
                PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        40LL * (v4 + 32),
                                        0x63435145u,
                                        LowPoolPriority);
                if ( !PoolWithTagPriority )
                  goto LABEL_26;
                if ( v2 )
                {
                  memmove(PoolWithTagPriority, v2, 40LL * v4);
                  ExFreePoolWithTag(v2, 0x63435145u);
                }
                v2 = (unsigned __int16 *)PoolWithTagPriority;
                v49 = (unsigned __int16 *)PoolWithTagPriority;
              }
              v13 = 5LL * v4;
              *(_QWORD *)&v2[4 * v13 + 12] = v9;
              v14 = (volatile signed __int32 *)v9[2];
              *(_QWORD *)&v2[4 * v13] = v14;
              _InterlockedIncrement(v14 + 4);
              v15 = LOWORD(v9[v11 + 5]);
              if ( (_WORD)v15 )
              {
                v16 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v15 + 2, 0x63435145u, LowPoolPriority);
                *(_QWORD *)&v2[20 * v4 + 8] = v16;
                if ( !v16 )
                {
LABEL_26:
                  v6 = -1073741801;
                  v43 = -1073741801;
                  goto LABEL_21;
                }
                v17 = LOWORD(v9[v11 + 5]);
                v2[20 * v4 + 4] = v17;
                v2[20 * v4 + 5] = v17 + 2;
                memmove(v16, v9[v11 + 6], v17);
                *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
                v18 = v2[20 * v4 + 4];
              }
              else
              {
                v18 = 36;
                *(_OWORD *)&v2[20 * v4 + 4] = 0LL;
              }
              v19 = *(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4] + 40LL) + v18 + 4;
              if ( v19 <= v5 )
                v19 = v5;
              v5 = v19;
              RoReferenceEx((volatile signed __int32 *)v9[v11 + 22] + 8);
              *(_QWORD *)&v2[20 * v4++ + 16] = v9[v11 + 22];
              v3 = v44;
              v10 = v45 + 1;
              v45 = v10;
              if ( v10 >= *((_DWORD *)v9 + 8) )
              {
                v8 = v7 + 5;
                break;
              }
            }
          }
          v9 = (PVOID *)*v9;
        }
        while ( v9 != v8 );
      }
      v7 = (PVOID *)*v7;
      if ( v7 == &EQoSPolicyTableList )
      {
        v6 = v43;
        break;
      }
    }
  }
LABEL_21:
  _InterlockedDecrement(&dword_1C02045B8);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v6;
  if ( v6 < 0 )
    goto LABEL_60;
  Name = 0LL;
  if ( (unsigned int)Feature_3728629048__private_IsEnabledDeviceUsage() && v5 + 2 > 0xFFFF )
  {
    v6 = -1073741562;
    goto LABEL_60;
  }
  Name.MaximumLength = v5 + 2;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(v5 + 2), 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741801;
    goto LABEL_60;
  }
  v21 = 0;
  if ( !v4 )
    goto LABEL_59;
  v22 = Buffer;
  v23 = v2 + 4;
  do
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
      v48 = 0LL;
      v47 = 0;
      if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v28 = EQoSQueryQoSFlowStatistics(v27, &v46, &v48, &v47);
        if ( v28 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
              v28);
          }
          break;
        }
        LODWORD(v53) = v46 + v53;
        *((_QWORD *)&v53 + 1) += v48;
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
LABEL_52:
        v52.Size = 32;
        v52.Data = &v53;
        v35 = PcwAddInstance(v22, &Name, v21, 1u, &v52);
        if ( v35 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v35;
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
            &Name.Length,
            Data);
        }
        goto LABEL_57;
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
        goto LABEL_52;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_140a1fa09bfe3b0152065bf133529132_Traceguids,
          *((_QWORD *)v23 + 2),
          v34);
      }
    }
LABEL_57:
    ++v21;
    v23 += 20;
  }
  while ( v21 < v4 );
  PoolWithTag = Name.Buffer;
  v2 = v49;
  v6 = v43;
LABEL_59:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_60:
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
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v6;
}
