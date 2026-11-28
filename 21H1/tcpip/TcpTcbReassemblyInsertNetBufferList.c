/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C000D948
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C000D798 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C000CC0C (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C000CC5C (TcpTcbReassemblyAllocateHeaderData.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C000CD1C (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbSetReassembly @ 0x1C000EC2C (TcpTcbSetReassembly.c)
 *     TcpComputeLogarithm @ 0x1C0050038 (TcpComputeLogarithm.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C0099C28 (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C009A65C (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C009B120 (TcpTcbReassemblyInsertSackBlock.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     TcpTcbTotalReassembly @ 0x1C00FA7C4 (TcpTcbTotalReassembly.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAF24 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  __int64 v7; // rsi
  PSLIST_ENTRY v8; // r14
  SIZE_T v10; // rbp
  int v11; // r12d
  __int64 v12; // r13
  _SLIST_ENTRY *PoolWithTagPriority; // r15
  char v14; // cl
  unsigned int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // r12d
  _SLIST_ENTRY *v18; // rax
  PSLIST_ENTRY v19; // rdx
  _SLIST_ENTRY *v20; // rcx
  _SLIST_ENTRY *Next; // r8
  _SLIST_ENTRY *v22; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r13
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(__int64, __int64, __int64, __int64); // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  _SLIST_ENTRY **v32; // rcx
  _SLIST_ENTRY *v33; // r10
  __int64 v34; // rax
  _SLIST_ENTRY *HeaderData; // rax
  unsigned int v36; // eax
  __int64 v37; // rdx
  char v38; // [rsp+30h] [rbp-58h]
  int v40; // [rsp+A0h] [rbp+18h]

  v40 = a3;
  v7 = a5;
  v8 = ListEntry;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  PoolWithTagPriority = 0LL;
  v14 = 0;
  if ( a5 && *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) == (_DWORD)a3 )
  {
    if ( !a4 )
    {
LABEL_15:
      v14 = 1;
      *(_BYTE *)(v7 + 16) |= a7;
      goto LABEL_16;
    }
    if ( ListEntry && (_DWORD)a3 + a4 == HIDWORD(ListEntry[1].Next) )
    {
      if ( !TcpTcbReassemblyCheckQuota(a1, -1, a3, a4) )
        return 3221225626LL;
      goto LABEL_12;
    }
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
    {
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          SBYTE4(SecurityRod),
          0,
          0,
          0,
          0);
      return 3221225626LL;
    }
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v15 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v15 = 48;
    v16 = *(_QWORD *)(a1 + 792);
    v17 = *(unsigned __int16 *)(v16 + 32);
    if ( v17 > v15 )
    {
      if ( (unsigned __int16)v17 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 424), ReassemblySize) )
      {
        _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
        if ( dword_1C01FECA4 != 1 || (byte_1C0206C41 & 0x10) == 0 )
          return 3221225626LL;
        v38 = BYTE12(SecurityRod);
LABEL_59:
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          0,
          0,
          v38,
          0,
          0);
        return 3221225626LL;
      }
    }
    else if ( *(_DWORD *)(v16 + 28) + 1 <= v15 )
    {
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v16 + 24) < 96 * (*(_DWORD *)(v16 + 28) + 2 * v17) + 224 && (int)v10 < 96 )
    {
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( dword_1C01FECA4 != 1 || (byte_1C0206C41 & 0x10) == 0 )
        return 3221225626LL;
      v38 = BYTE12(SecurityRod);
      goto LABEL_59;
    }
LABEL_11:
    v11 = v40;
LABEL_12:
    a5 = 0LL;
    PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            0x18uLL,
                                            0x48526354u,
                                            LowPoolPriority);
    if ( !PoolWithTagPriority )
      return 3221225495LL;
    v18 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v10, 0x42526354u, LowPoolPriority);
    PoolWithTagPriority[1].Next = v18;
    if ( !v18 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
      return 3221225495LL;
    }
    RtlCopyMdlToBuffer(
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
      v18,
      v10,
      &a5);
    *((_DWORD *)&PoolWithTagPriority->Next + 2) = v10;
    PoolWithTagPriority->Next = 0LL;
    **(_QWORD **)(v7 + 40) = PoolWithTagPriority;
    *(_DWORD *)(v7 + 24) += v10;
    *(_QWORD *)(v7 + 40) = PoolWithTagPriority;
    *(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) += v10;
    _InterlockedExchangeAdd64(&ReassemblySize, v10);
    v12 = a2;
    ++*(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL);
    goto LABEL_15;
  }
LABEL_16:
  if ( !v8 || v11 + (_DWORD)v10 != HIDWORD(v8[1].Next) )
  {
    if ( v14 )
    {
      v19 = *(PSLIST_ENTRY *)(a1 + 792);
      v20 = 0LL;
      Next = v19[1].Next;
      v22 = Next;
      if ( Next )
      {
        do
        {
          if ( v22 == (_SLIST_ENTRY *)v7 )
            break;
          v20 = v22;
          v22 = (_SLIST_ENTRY *)*((_QWORD *)&v22->Next + 1);
        }
        while ( v22 );
        if ( v22 )
        {
          if ( v20 )
            *((_QWORD *)&v20->Next + 1) = *(_QWORD *)(v7 + 8);
          else
            v19[1].Next = (_SLIST_ENTRY *)*((_QWORD *)&Next->Next + 1);
        }
      }
      if ( *(_DWORD *)(v7 + 24) )
      {
        *(_QWORD *)(v7 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 792) + 16LL) = v7;
      }
      goto LABEL_25;
    }
    if ( !TcpTcbReassemblyCheckQuota(a1, 1, a3, v10) )
      return 3221225626LL;
    if ( !(_DWORD)v10 || (PoolWithTagPriority = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(v12, v10)) != 0LL )
    {
      v24 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v25 = *((_QWORD *)ReassemblyPool + 4);
      v26 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
      if ( v24 < *(_DWORD *)ReassemblyPool )
        v26 = v24;
      v27 = *(_QWORD *)(v25 + 8 * v26);
      if ( !*(_BYTE *)(v27 + 112) )
        PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v25 + 8 * v26));
      ++*(_DWORD *)(v27 + 20);
      v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
      if ( v19
        || (v28 = *(unsigned int *)(v27 + 44),
            v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48),
            v30 = *(unsigned int *)(v27 + 40),
            v31 = *(unsigned int *)(v27 + 36),
            ++*(_DWORD *)(v27 + 24),
            (v19 = (PSLIST_ENTRY)v29(v31, v28, v30, v27)) != 0LL) )
      {
        *((_QWORD *)&v19->Next + 1) = 0LL;
        LODWORD(v19[1].Next) = 0;
        *((_DWORD *)&v19[1].Next + 3) = 0;
        LOBYTE(v19[1].Next) |= a7;
        HIDWORD(v19[1].Next) = v11;
        *((_DWORD *)&v19[1].Next + 2) = v10;
        v19[2].Next = PoolWithTagPriority;
        *((_QWORD *)&v19[2].Next + 1) = PoolWithTagPriority;
        v19->Next = v8;
        if ( v7 )
          *(_QWORD *)v7 = v19;
        else
          **(_QWORD **)(a1 + 792) = v19;
        *(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) += v10;
        _InterlockedExchangeAdd64(&ReassemblySize, v10);
        if ( PoolWithTagPriority )
          ++*(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL);
        ++*(_WORD *)(*(_QWORD *)(a1 + 792) + 32LL);
        if ( *((_DWORD *)&v19[1].Next + 2) )
        {
          *((_QWORD *)&v19->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 16LL);
          *(_QWORD *)(*(_QWORD *)(a1 + 792) + 16LL) = v19;
        }
        if ( !v8 )
          *(_QWORD *)(*(_QWORD *)(a1 + 792) + 8LL) = v19;
        goto LABEL_25;
      }
      if ( PoolWithTagPriority )
        TcpTcbReassemblyFreeHeaderData(PoolWithTagPriority);
    }
    return 3221225495LL;
  }
  if ( v14 )
  {
    v32 = *(_SLIST_ENTRY ***)(v7 + 40);
    *(_QWORD *)v7 = v8->Next;
    *v32 = v8[2].Next;
    *(_QWORD *)(v7 + 40) = *((_QWORD *)&v8[2].Next + 1);
    *(_DWORD *)(v7 + 24) += *((_DWORD *)&v8[1].Next + 2);
    *(_BYTE *)(v7 + 16) |= LOBYTE(v8[1].Next);
    TcpTcbReassemblyRemoveSackBlock(a1, v7);
    TcpTcbReassemblyRemoveSackBlock(a1, (__int64)v8);
    TcpTcbReassemblyInsertSackBlock(a1);
    v34 = *(_QWORD *)(a1 + 792);
    if ( *(PSLIST_ENTRY *)(v34 + 8) == v8 )
      *(_QWORD *)(v34 + 8) = v7;
    *((_QWORD *)&v8[2].Next + 1) = v33;
    v8[2].Next = v33;
    TcpTcbReassemblyFreeHeader(v8);
    --*(_WORD *)(*(_QWORD *)(a1 + 792) + 32LL);
    goto LABEL_25;
  }
  if ( !TcpTcbReassemblyCheckQuota(a1, 0, a3, v10) )
    return 3221225626LL;
  HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(v12, v10);
  if ( !HeaderData )
    return 3221225495LL;
  HeaderData->Next = v8[2].Next;
  *((_DWORD *)&v8[1].Next + 2) += v10;
  v8[2].Next = HeaderData;
  LOBYTE(v8[1].Next) |= a7;
  HIDWORD(v8[1].Next) = v11;
  *(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) += v10;
  _InterlockedExchangeAdd64(&ReassemblySize, v10);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, (__int64)v8);
  TcpTcbReassemblyInsertSackBlock(a1);
LABEL_25:
  LOBYTE(v19) = 1;
  TcpTcbSetReassembly(a1, v19);
  if ( (*(_BYTE *)(a1 + 664) & 0x20) != 0 )
  {
    v36 = TcpTcbTotalReassembly(a1);
    v37 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 40LL);
    if ( *(_DWORD *)(v37 + 32) < v36 )
      *(_DWORD *)(v37 + 32) = v36;
  }
  return 0LL;
}
