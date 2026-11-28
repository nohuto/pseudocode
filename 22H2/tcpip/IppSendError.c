/*
 * XREFs of IppSendError @ 0x1C005D0B8
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C005CEC4 (IppSendErrorListForDiscardReason.c)
 *     IppSendErrorForDiscardReason @ 0x1C00A619C (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C0166C2C (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C018FBB8 (Ipv4pReceiveFragment.c)
 *     Ipv6pProcessOptions @ 0x1C01945B4 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C0197B80 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C0197CE0 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C0198CD8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0030530 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0031454 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C005CBEC (IppFindNextHopAndSource.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005D7D8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C005D864 (IppFindPathUnderLock.c)
 *     IppRateLimitIcmp @ 0x1C005D984 (IppRateLimitIcmp.c)
 *     IppGetScopeId @ 0x1C005DB4C (IppGetScopeId.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C005DB98 (IppRateLimitIcmpOnInterface.c)
 *     IppSendControl @ 0x1C005DBEC (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C005DE7C (IppAllocateIcmpError.c)
 *     IppComputeIcmpPayloadSize @ 0x1C005DF4C (IppComputeIcmpPayloadSize.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C0154D3C (IppCleanupPathPrimitive.c)
 *     LogEtwIcmpDrop @ 0x1C017B138 (LogEtwIcmpDrop.c)
 */

__int64 __fastcall IppSendError(
        char a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        char a7)
{
  int **v10; // r12
  __int64 v11; // r14
  bool v12; // zf
  __int64 v13; // rbx
  struct _NET_BUFFER *v14; // r15
  unsigned int v15; // esi
  char *DataBuffer; // rax
  char v17; // cl
  bool v18; // r15
  int v19; // r10d
  __int64 result; // rax
  int NextHopAndSource; // esi
  _DWORD *v22; // rax
  unsigned int ScopeId; // eax
  int *v24; // r12
  unsigned int v25; // ebx
  __int64 v26; // r13
  int v27; // edi
  int v28; // esi
  KIRQL v29; // al
  unsigned int LockArray_high; // r15d
  KIRQL v31; // r14
  __int64 v32; // rdi
  __int64 PathUnderLock; // rax
  __int64 v34; // r8
  __int64 v35; // rbx
  char v36; // al
  int v37; // eax
  __int64 v38; // rdi
  char v39; // al
  ULONG v40; // ecx
  unsigned int *v41; // rax
  unsigned int v42; // ecx
  __int64 v43; // r13
  size_t v44; // r14
  struct _NET_BUFFER *v45; // r15
  __int64 v46; // rbx
  _BYTE *v47; // r13
  char v48; // al
  char *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // r11d
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // rdx
  int v56; // [rsp+30h] [rbp-D0h]
  char v57; // [rsp+61h] [rbp-9Fh] BYREF
  char v58; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v59; // [rsp+63h] [rbp-9Dh]
  ULONG v60; // [rsp+64h] [rbp-9Ch]
  __int64 v61; // [rsp+68h] [rbp-98h]
  unsigned int v62; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v63; // [rsp+74h] [rbp-8Ch] BYREF
  int v64; // [rsp+78h] [rbp-88h]
  int **v65; // [rsp+80h] [rbp-80h]
  size_t v66; // [rsp+88h] [rbp-78h] BYREF
  void *v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h]
  char v69[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  __int64 v72; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-40h] BYREF
  struct _NET_BUFFER *v74; // [rsp+C8h] [rbp-38h]
  _QWORD v75[26]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 Storage; // [rsp+1B0h] [rbp+B0h] BYREF

  v68 = a3;
  v61 = a2;
  v58 = a1;
  v59 = a4;
  memset(v75, 0, sizeof(v75));
  v10 = 0LL;
  v66 = 0LL;
  v11 = 0LL;
  v67 = 0LL;
  v60 = 0;
  v63 = 0;
  v64 = 0;
  v12 = (*(_BYTE *)(a3 + 176) & 1) == 0;
  LOBYTE(v75[25]) = a4;
  v13 = *(_QWORD *)(a3 + 8);
  BYTE1(v75[25]) = a5;
  HIDWORD(v75[25]) = a6;
  v14 = *(struct _NET_BUFFER **)(v13 + 8);
  v74 = v14;
  v70 = 0LL;
  v71 = v13;
  if ( !v12 )
    goto LABEL_64;
  v62 = 0;
  Storage = 0LL;
  v12 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v57 = 0;
  v15 = v12 ? *(_DWORD *)(a3 + 48) : 0;
  if ( (NetioRetreatNetBufferList(v13, v15, 0LL),
        (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, char *, unsigned int *, _QWORD, _DWORD))(a2 + 256))(
          v14,
          1LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          &v57,
          &v62,
          0LL,
          0) >= 0)
    && (v57 == 1 || v57 == 58)
    && v14->DataLength >= 8
    && (DataBuffer = (char *)NdisGetDataBuffer(v14, 8u, &Storage, 4u, 0)) != 0LL )
  {
    v17 = *DataBuffer;
    if ( v57 == 1 )
      v18 = (unsigned __int8)(v17 - 3) <= 2u || (unsigned __int8)(v17 - 11) <= 1u;
    else
      v18 = v17 >= 0;
  }
  else
  {
    v18 = 0;
  }
  if ( v62 <= v15 )
  {
    if ( v62 < v15 )
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v15 - v62);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v62 - v15, 0LL);
  }
  if ( v18 )
  {
LABEL_64:
    result = 3221226011LL;
    v19 = 9;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v13 + 140) = -1073741285;
    goto LABEL_65;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v13 + 136) & 0x40000000) != 0) )
  {
    v19 = 10;
LABEL_26:
    result = 3221226011LL;
    NextHopAndSource = -1073741285;
    *(_DWORD *)(v13 + 140) = -1073741285;
    goto LABEL_68;
  }
  v75[18] = *(_QWORD *)(a3 + 256);
  v22 = *(_DWORD **)(a3 + 208);
  if ( v22 && *v22 == 1634496585 )
  {
    if ( v22[6] == 1 )
      v11 = *(_QWORD *)(a3 + 208);
    v70 = v11;
  }
  v65 = *(int ***)(*(_QWORD *)(a3 + 216) + 8LL);
  v10 = v65;
  if ( (unsigned __int8)IppRateLimitIcmpOnInterface(v65) )
  {
    v19 = 11;
    goto LABEL_26;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 168))(v75[18]) )
  {
    v19 = 13;
    goto LABEL_26;
  }
  if ( v11 && v10 != *(int ***)(v11 + 8) )
    v70 = 0LL;
  ScopeId = IppGetScopeId(v10, v75[18]);
  v24 = *v10;
  v25 = ScopeId;
  v26 = v75[18];
  v27 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v24 + 5) + 16LL) + 6LL);
  v28 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v75[18],
          *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v24 + 5) + 16LL) + 6LL));
  v29 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = v29;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v24 + 96);
  v56 = v27;
  v32 = v70;
  PathUnderLock = IppFindPathUnderLock(v24, v28 | 0x80000000, v26, v25, v65, v70, v56);
  LOBYTE(v34) = v31;
  v35 = PathUnderLock;
  RtlReleaseScalableReadLock(v24 + 192, LockArray_high, v34);
  v75[4] = v35;
  if ( v35 )
  {
    v36 = IppRateLimitIcmp(v35);
    v10 = v65;
    if ( v36 )
    {
      v19 = 12;
      result = 3221226011LL;
      NextHopAndSource = -1073741285;
      *(_DWORD *)(v71 + 140) = -1073741285;
      goto LABEL_68;
    }
  }
  else
  {
    v10 = v65;
    v72 = 0LL;
    v73 = 0LL;
    v37 = IppGetScopeId(v65, v75[18]);
    NextHopAndSource = IppFindNextHopAndSource(
                         (int)*v10,
                         (int)v10,
                         v75[18],
                         v37,
                         v32,
                         (__int64)&v72,
                         (__int64)&v73,
                         0LL,
                         (__int64)v69);
    if ( NextHopAndSource < 0 )
    {
      result = 3221226011LL;
      v19 = 13;
      *(_DWORD *)(v71 + 140) = -1073741285;
      goto LABEL_65;
    }
    v75[5] = v72;
    v75[14] = v73;
  }
  v38 = v68;
  v39 = *(_BYTE *)(v68 + 177);
  if ( (v39 & 0x40) != 0 )
  {
    v40 = v60;
  }
  else
  {
    NetioRetreatNetBufferList(v71, *(unsigned int *)(v68 + 48), 0LL);
    v40 = *(_DWORD *)(v38 + 48);
    *(_DWORD *)(v38 + 48) = 0;
    v39 = *(_BYTE *)(v38 + 177);
    v60 = v40;
  }
  if ( v39 >= 0 && (v41 = *(unsigned int **)(v38 + 320)) != 0LL )
  {
    v42 = *v41;
    v43 = v61;
    if ( *v41 >= *(_DWORD *)(v61 + 19680) )
      v42 = *(_DWORD *)(v61 + 19680);
    v44 = v42;
  }
  else
  {
    v43 = v61;
    v44 = (unsigned int)IppComputeIcmpPayloadSize(v38, v61, v40, &v63);
  }
  result = IppAllocateIcmpError(v75, &v67, (unsigned int)*(unsigned __int16 *)(v43 + 40) + 24, (unsigned int)v44);
  NextHopAndSource = result;
  if ( (int)result >= 0 )
  {
    if ( *(char *)(v38 + 177) >= 0 )
    {
      v50 = *(_QWORD *)(v38 + 320);
      if ( v50 )
      {
        memmove(v67, (const void *)(v50 + 16), v44);
        v66 = v44;
      }
      else
      {
        RtlCopyMdlToBuffer(v74->MdlChain, v74->DataOffset, v67, v44, &v66);
      }
    }
    else
    {
      v45 = v74;
      v46 = v63;
      v47 = v67;
      RtlCopyMdlToBuffer(v74->MdlChain, v74->DataOffset, v67, v63, &v66);
      NetioAdvanceNetBuffer(v45, v60);
      RtlCopyMdlToBuffer(v45->MdlChain, v45->DataOffset, &v47[v46], v44 - v46, &v66);
      NetioRetreatNetBuffer(v45, v60, 0);
      v48 = *(_BYTE *)(v38 + 44);
      v49 = Ipv4Global;
      if ( (char *)v61 == Ipv4Global )
        v47[9] = v48;
      else
        v47[6] = v48;
      v43 = v61;
    }
    LOBYTE(v49) = v58;
    result = IppSendControl(v49, v43, v75);
    v19 = v64;
LABEL_65:
    if ( NextHopAndSource >= 0 )
      goto LABEL_78;
    goto LABEL_68;
  }
  v19 = v64;
LABEL_68:
  if ( (byte_1C0206DAA & 8) != 0 )
  {
    v51 = 0LL;
    v52 = 0;
    if ( v75[4] )
    {
      v51 = **(_QWORD **)(*(_QWORD *)v75[4] + 16LL);
    }
    else
    {
      v53 = v75[14];
      if ( v75[14] || (v53 = *(_QWORD *)(v68 + 208)) != 0 && *(_DWORD *)v53 == 1634496585 )
        v51 = **(_QWORD **)(v53 + 16);
    }
    if ( v10 )
      v52 = **v10;
    result = LogEtwIcmpDrop(v61, 0, v59, a5, v19, NextHopAndSource, v52, v51, *(_QWORD *)(v68 + 256));
  }
LABEL_78:
  v54 = v75[4];
  if ( v75[4] )
  {
    v55 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v12 = *(_DWORD *)(v75[4] + 80LL) == 0;
    *(_DWORD *)(v75[4] + 84LL) = (v55 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v55) >> 1)) >> 8;
    if ( v12 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v54 + 80), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = IppCleanupPathPrimitive(v54);
  }
  if ( v75[5] )
  {
    result = *(unsigned int *)v75[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v75[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v75[5]);
    }
  }
  if ( v75[14] )
    return IppDereferenceLocalAddress(v75[14]);
  return result;
}
