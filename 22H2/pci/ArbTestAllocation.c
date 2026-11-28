/*
 * XREFs of ArbTestAllocation @ 0x1C0050C60
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C0050BC0 (PciMemoryArbiter_TestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0061D00 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C00116A3 (RtlFreeRangeList_0.c)
 *     RtlCopyRangeList_0 @ 0x1C001177B (RtlCopyRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 ****a2)
{
  __int64 *v2; // r8
  NTSTATUS v5; // ebp
  __int64 ***v6; // r8
  int v7; // r15d
  __int64 *v8; // r12
  __int64 **i; // rbx
  unsigned __int64 v10; // rdi
  int v11; // eax
  __int64 **v12; // r9
  char v13; // cl
  __int64 ***v14; // rdx
  __int64 ***v15; // rbp
  int v16; // edi
  int v17; // ebx
  __int64 v18; // rsi
  __int64 **v19; // rcx
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // edi
  PVOID PoolWithTag; // r15
  __int64 v24; // r15
  __int64 *v25; // rbx
  __int64 **v26; // rsi
  unsigned __int64 v27; // rdi
  int v28; // ecx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r8
  char v31; // al
  int v32; // r9d
  __int64 result; // rax
  __int64 **v34; // rcx
  __int64 *v35; // rax
  __int64 ***v36; // [rsp+68h] [rbp+10h]

  v2 = (__int64 *)a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
    if ( v5 < 0 )
      goto LABEL_51;
  }
  else
  {
    v5 = RtlCopyRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
    if ( v5 < 0 )
      goto LABEL_51;
  }
  v6 = *a2;
  v7 = 0;
  v8 = 0LL;
  for ( i = **a2; *a2 != (__int64 ***)i; v6 = *a2 )
  {
    ++v7;
    if ( !a2[2] && v8 != i[4] )
    {
      v8 = i[4];
      v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 288))(a1);
      if ( v5 < 0 )
        goto LABEL_51;
    }
    i[6] = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      v10 = (unsigned __int64)i[3];
      if ( v10 < v10 + 32LL * *((unsigned int *)i + 4) )
      {
        do
        {
          v11 = (*(__int64 (__fastcall **)(unsigned __int64))(a1 + 144))(v10);
          if ( v11 < 0 )
          {
            v5 = -1073741438;
            goto LABEL_51;
          }
          v10 += 32LL;
          i[6] = (__int64 *)((char *)i[6] + v11);
        }
        while ( v10 < (unsigned __int64)&i[3][4 * *((unsigned int *)i + 4)] );
      }
    }
    i = (__int64 **)*i;
  }
  do
  {
    v12 = *v6;
    v13 = 1;
    if ( *v6 == (__int64 **)v6 )
      break;
    do
    {
      v14 = (__int64 ***)*v12;
      if ( *v12 == (__int64 *)v6 )
        break;
      if ( (__int64)v12[6] > (__int64)v14[6] )
      {
        v34 = (__int64 **)v12[1];
        v35 = (__int64 *)*v14;
        *v34 = (__int64 *)v14;
        v35[1] = (__int64)v12;
        *v12 = v35;
        v12[1] = (__int64 *)v14;
        v14[1] = v34;
        v13 = 0;
        *v14 = v12;
        v14 = (__int64 ***)*v12;
      }
      v12 = (__int64 **)v14;
    }
    while ( v14 != v6 );
  }
  while ( !v13 );
  v15 = *a2;
  v16 = 0;
  v17 = 0;
  v36 = v15;
  v18 = (unsigned int)(v7 + 1);
  v19 = *v15;
  while ( v15 != (__int64 ***)v19 )
  {
    v20 = *((_DWORD *)v19 + 4);
    v21 = v17;
    if ( v20 )
      v16 += v20 << 6;
    else
      v18 = (unsigned int)(v18 - 1);
    v19 = (__int64 **)*v19;
    ++v17;
    if ( !v20 )
      v17 = v21;
  }
  v22 = 80 * v18 + v16;
  if ( *(_DWORD *)(a1 + 104) < v22 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v22, 0x41627241u);
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      goto LABEL_51;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = PoolWithTag;
    *(_DWORD *)(a1 + 104) = v22;
  }
  else
  {
    PoolWithTag = *(PVOID *)(a1 + 112);
  }
  memset(PoolWithTag, 0, v22);
  v24 = *(_QWORD *)(a1 + 112);
  if ( v17 )
    v25 = (__int64 *)(v24 + 80 * v18);
  else
    v25 = 0LL;
  v26 = *v15;
  if ( v15 == (__int64 ***)*v15 )
  {
LABEL_45:
    *(_QWORD *)(v24 + 32) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112));
    v5 = result;
    if ( (int)result < 0 )
      goto LABEL_51;
    return result;
  }
  while ( !*((_DWORD *)v26 + 4) )
  {
LABEL_44:
    v26 = (__int64 **)*v26;
    if ( v15 == (__int64 ***)v26 )
      goto LABEL_45;
  }
  *(_QWORD *)(v24 + 32) = v26;
  *(_DWORD *)(v24 + 48) = *((_DWORD *)v26 + 4);
  *(_QWORD *)(v24 + 56) = v25;
  *(_QWORD *)v24 = 1LL;
  v27 = (unsigned __int64)v26[3];
  if ( v27 >= v27 + 32LL * *((unsigned int *)v26 + 4) )
  {
LABEL_43:
    v24 += 80LL;
    goto LABEL_44;
  }
  while ( 1 )
  {
    v25[5] = v27;
    v5 = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 120))(
           v27,
           v25,
           v25 + 1,
           v25 + 2,
           v25 + 3);
    if ( v5 < 0 )
      break;
    *((_DWORD *)v25 + 9) = 0;
    v28 = 0;
    if ( *(_BYTE *)(v27 + 2) == 3 )
    {
      *((_DWORD *)v25 + 9) = 1;
      v28 = 1;
    }
    v29 = v25[1];
    v30 = *v25;
    if ( v29 - *v25 + 1 == v25[2] )
    {
      v28 |= 2u;
      *((_DWORD *)v25 + 9) = v28;
    }
    v31 = *(_BYTE *)(v27 + 1);
    if ( v31 == 3 || (v32 = v28, v31 == 7) )
    {
      v32 = v28;
      if ( (*(_WORD *)(v27 + 4) & 0x100) != 0 )
      {
        v32 = v28 | 8;
        *((_DWORD *)v25 + 9) = v28 | 8;
      }
    }
    if ( v29 < v30 )
      *((_DWORD *)v25 + 9) = v32 | 4;
    *((_DWORD *)v25 + 8) = 0;
    v27 += 32LL;
    v25 += 8;
    if ( v27 >= (unsigned __int64)&v26[3][4 * *((unsigned int *)v26 + 4)] )
    {
      v15 = v36;
      goto LABEL_43;
    }
  }
LABEL_51:
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v5;
}
