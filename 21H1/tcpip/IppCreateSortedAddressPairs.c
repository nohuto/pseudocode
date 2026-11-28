/*
 * XREFs of IppCreateSortedAddressPairs @ 0x1C0026604
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01790DC (IppDetermineLinkLocalScopeId.c)
 *     IppDetermineSiteLocalScopeId @ 0x1C0179354 (IppDetermineSiteLocalScopeId.c)
 *     IppTraceSortedAddressPairs @ 0x1C01793E0 (IppTraceSortedAddressPairs.c)
 */

__int64 __fastcall IppCreateSortedAddressPairs(
        __int64 a1,
        PVOID *a2,
        _DWORD *a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int *a7)
{
  unsigned int v7; // esi
  unsigned __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // r13
  unsigned int i; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v13; // edi
  char v14; // r15
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v15; // r9
  char v16; // dl
  unsigned int v17; // r8d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v18; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // ebx
  _DWORD *v20; // r8
  __int64 v21; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v22; // rdx
  unsigned int v23; // r12d
  __int64 v24; // rcx
  bool v25; // zf
  _DWORD *v26; // r12
  unsigned __int64 v27; // rax
  size_t v28; // rbx
  PVOID v29; // r15
  __int64 v30; // r14
  __int64 v31; // r15
  __int64 v32; // rbx
  int v33; // r13d
  __int64 v34; // r8
  size_t v35; // rdi
  int v36; // r14d
  PVOID v37; // rax
  void *v38; // rbx
  PVOID v39; // r15
  _QWORD *v40; // rcx
  _OWORD *v41; // rdx
  __int64 *v42; // r8
  size_t v43; // r9
  __int64 v44; // rax
  __int128 v45; // xmm0
  __int64 *v46; // rcx
  _QWORD *v47; // rdx
  __int64 v48; // rax
  char v50; // cl
  char v51; // al
  unsigned int v52; // [rsp+40h] [rbp-78h]
  int v53; // [rsp+44h] [rbp-74h] BYREF
  size_t NumOfElements; // [rsp+48h] [rbp-70h]
  PVOID P; // [rsp+50h] [rbp-68h]
  PVOID PoolWithTag; // [rsp+58h] [rbp-60h]
  PVOID Context; // [rsp+60h] [rbp-58h] BYREF
  _DWORD *v58; // [rsp+68h] [rbp-50h]
  int v59; // [rsp+C0h] [rbp+8h]

  v59 = a1;
  v7 = 0;
  P = 0LL;
  Context = 0LL;
  v53 = 0;
  if ( *a2 || *a3 )
    return 3221225474LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !a5 )
    return 0LL;
  if ( 28 * (unsigned __int64)a5 > 0xFFFFFFFF
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 28 * a5, 0x73617049u)) == 0LL )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"source address list for sorting (IPNG)");
    return 3221225626LL;
  }
  v9 = 8LL * a5;
  if ( v9 > 0xFFFFFFFF
    || (v10 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v9, 0x73617049u), v58 = v10, (v11 = v10) == 0LL) )
  {
    v7 = -1073741670;
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        a3,
        L"address pair indices for sorting (IPNG)");
    goto LABEL_73;
  }
  for ( i = 0; i < a5; ++i )
  {
    v10[1] = i;
    *v10 = -1;
    v10 += 2;
  }
  v13 = scopeid_unspecified.0;
  v14 = 0;
  v15 = a4;
  v16 = 0;
  v17 = 0;
  v18 = a4 + 2;
  do
  {
    if ( *(_BYTE *)v18 == 0xFE )
    {
      v50 = *((_BYTE *)v18 + 1) & 0xC0;
      if ( v50 == -64 )
      {
        if ( !*(_DWORD *)&v18[4] )
          v16 = 1;
      }
      else if ( v50 == (char)0x80 && !*(_DWORD *)&v18[4] )
      {
        v14 = 1;
      }
    }
    if ( v16 && v14 )
      break;
    ++v17;
    v18 += 7;
  }
  while ( v17 < a5 );
  v19 = scopeid_unspecified.0;
  if ( v16 )
    v19 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineSiteLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4);
  if ( v14 )
    v13 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            a1,
                                                                                            a5,
                                                                                            a4,
                                                                                            v15);
  v20 = v11 + 1;
  v21 = a5;
  v22 = a4 + 6;
  v23 = 0;
  do
  {
    if ( *(_DWORD *)v22 || v22[-4] != 0xFE )
      goto LABEL_21;
    v51 = *((_BYTE *)&v22[-4] + 1) & 0xC0;
    if ( v51 == (char)0x80 )
    {
      if ( v13 )
      {
        *v22 = v13;
LABEL_21:
        v24 = v23++;
        v11[2 * v24 + 1] = *v20;
      }
    }
    else
    {
      if ( v51 != -64 )
        goto LABEL_21;
      if ( v19 )
      {
        *v22 = v19;
        goto LABEL_21;
      }
    }
    v22 += 7;
    v20 += 2;
    --v21;
  }
  while ( v21 );
  v52 = v23;
  v25 = v23 == 0;
  v26 = v11 + 1;
  if ( v25 )
  {
LABEL_69:
    ExFreePoolWithTag(v11, 0);
LABEL_73:
    ExFreePoolWithTag(PoolWithTag, 0);
    return v7;
  }
  NumOfElements = v52;
  v27 = 36LL * v52;
  if ( v27 > 0xFFFFFFFF )
  {
    v28 = 0xFFFFFFFFLL;
    v29 = 0LL;
  }
  else
  {
    v28 = (unsigned int)v27;
    v29 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v27, 0x73617049u);
    P = v29;
  }
  if ( !v29 )
  {
    v7 = -1073741670;
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v20,
        L"sort information (IPNG)");
    goto LABEL_69;
  }
  memset(v29, 0, v28);
  if ( !v52 )
    goto LABEL_68;
  v30 = (__int64)v29;
  v31 = v52;
  v32 = (__int64)v11;
  v33 = (int)PoolWithTag;
  do
  {
    IppEvaluateSortInformation(v59, (unsigned int)&Context, (_DWORD)a4 + 28 * *v26, v33, (__int64)&v53, v32, v30);
    v30 += 36LL;
    v26 += 2;
    v32 += 8LL;
    --v31;
  }
  while ( v31 );
  v7 = 0;
  v35 = NumOfElements;
  v11 = v58;
  if ( Context )
  {
    if ( *((int *)Context + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  }
  v36 = v53;
  if ( !v53 )
  {
LABEL_68:
    ExFreePoolWithTag(P, 0);
    goto LABEL_69;
  }
  if ( 44 * v35 > 0xFFFFFFFF
    || (v37 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(44 * v35), 0x73617049u), (v38 = v37) == 0LL) )
  {
    v7 = -1073741670;
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v34,
        L"qsort array (IPNG)");
    goto LABEL_68;
  }
  v39 = P;
  v40 = v37;
  v41 = P;
  v42 = (__int64 *)v11;
  v43 = v35;
  do
  {
    v44 = *v42++;
    *v40 = v44;
    v40 = (_QWORD *)((char *)v40 + 44);
    v45 = *v41;
    v41 = (_OWORD *)((char *)v41 + 36);
    *(_OWORD *)((char *)v40 - 36) = v45;
    *(_OWORD *)((char *)v40 - 20) = *(_OWORD *)((char *)v41 - 20);
    *((_DWORD *)v40 - 1) = *((_DWORD *)v41 - 1);
    --v43;
  }
  while ( v43 );
  qsort(v38, v35, 0x2CuLL, IppCompareSortAddressInfoQSortProc);
  v46 = (__int64 *)v38;
  v47 = v11;
  do
  {
    v48 = *v46;
    v46 = (__int64 *)((char *)v46 + 44);
    *v47++ = v48;
    --v35;
  }
  while ( v35 );
  if ( (byte_1C0206C45 & 2) != 0 )
    IppTraceSortedAddressPairs((_DWORD)PoolWithTag, (_DWORD)a4, (_DWORD)v38, (_DWORD)v11, v52, 0);
  ExFreePoolWithTag(v38, 0);
  ExFreePoolWithTag(v39, 0);
  *a2 = PoolWithTag;
  *a3 = v36;
  *a6 = v11;
  *a7 = v52;
  return 0LL;
}
