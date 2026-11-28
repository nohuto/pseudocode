/*
 * XREFs of IppSetMulticastSessionState @ 0x1C008CB88
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x1C0079D10 (IpNlpCleanupSessionInfo.c)
 *     IppProcessJoinRequest @ 0x1C008DD78 (IppProcessJoinRequest.c)
 *     IppProcessLeaveRequest @ 0x1C0160F28 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0160FF0 (IppProcessSetMulticastFilter.c)
 *     IppUninitializeSessionState @ 0x1C0161400 (IppUninitializeSessionState.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C008CD68 (IppModifyMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C008E460 (IppGetMulticastSessionStateSourceList.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSetMulticastSessionState(__int64 a1, __int64 a2, int a3, unsigned int a4, void *Src)
{
  unsigned int v5; // r14d
  char *v6; // rdi
  char *PoolWithTagPriority; // rsi
  __int64 v10; // r15
  __int64 v11; // rcx
  size_t v12; // r13
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // r8
  char *v20; // rax
  __int64 v21; // r8
  _QWORD *v22; // r12
  _QWORD *i; // rbx
  unsigned int v24; // ebp
  char *v25; // [rsp+40h] [rbp-48h]
  unsigned int v26; // [rsp+90h] [rbp+8h]

  v5 = 0;
  v26 = 0;
  v6 = 0LL;
  PoolWithTagPriority = 0LL;
  v10 = a2;
  v11 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a2 + 56) + 8LL) + 40LL);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL);
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 )
  {
    PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                    (POOL_TYPE)512,
                                    (unsigned int)(v12 * v13),
                                    0x676E7049u,
                                    LowPoolPriority);
    if ( !PoolWithTagPriority )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"multicast source delete list (IPNG)");
      return (unsigned int)-1073741670;
    }
  }
  if ( *(_DWORD *)(v10 + 24) == a3 )
  {
    if ( a4 )
    {
      v5 = a4;
      v20 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, a4 * (unsigned int)v12, 0x676E7049u, LowPoolPriority);
      v6 = v20;
      if ( !v20 )
      {
        if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v21,
            L"multicast source add list (IPNG)");
        v17 = -1073741670;
        goto LABEL_5;
      }
      memmove(v20, Src, a4 * (unsigned int)v12);
    }
    v22 = (_QWORD *)(v10 + 32);
    for ( i = *(_QWORD **)(v10 + 32); i != v22; i = (_QWORD *)*i )
    {
      v24 = 0;
      if ( !v5 )
        goto LABEL_28;
      do
      {
        v25 = &v6[v24 * (unsigned int)v12];
        if ( !memcmp(i + 2, v25, v12) )
          break;
        ++v24;
      }
      while ( v24 < v5 );
      v10 = a2;
      v22 = (_QWORD *)(a2 + 32);
      if ( v24 < v5 )
      {
        --v5;
        memmove(v25, &v6[(unsigned int)v12 * v5], v12);
      }
      else
      {
LABEL_28:
        memmove(&PoolWithTagPriority[v26 * (unsigned int)v12], i + 2, v12);
        ++v26;
      }
    }
    v16 = IppModifyMulticastSessionState(v11, v10, v26, PoolWithTagPriority, a3, v5, v6);
  }
  else
  {
    v14 = *(_DWORD *)(v10 + 48);
    IppGetMulticastSessionStateSourceList(v10, PoolWithTagPriority);
    v16 = IppModifyMulticastSessionState(v15, v10, v14, PoolWithTagPriority, a3, a4, Src);
  }
  v17 = v16;
LABEL_5:
  if ( PoolWithTagPriority )
    ExFreePoolWithTag(PoolWithTagPriority, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return v17;
}
