/*
 * XREFs of IppSendError @ 0x1C0031058
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C0030E64 (IppSendErrorListForDiscardReason.c)
 *     IppSendErrorForDiscardReason @ 0x1C00A94DC (IppSendErrorForDiscardReason.c)
 *     IppSendErrorList @ 0x1C016849C (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReceiveFragment @ 0x1C0191638 (Ipv4pReceiveFragment.c)
 *     Ipv6pProcessOptions @ 0x1C0196034 (Ipv6pProcessOptions.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C0199600 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C0199780 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C0030B8C (IppFindNextHopAndSource.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0031778 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C00317D0 (RtlReleaseScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C0031804 (IppFindPathUnderLock.c)
 *     IppRateLimitIcmp @ 0x1C0031924 (IppRateLimitIcmp.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0031B38 (IppRateLimitIcmpOnInterface.c)
 *     IppSendControl @ 0x1C0031B8C (IppSendControl.c)
 *     IppAllocateIcmpError @ 0x1C0031E1C (IppAllocateIcmpError.c)
 *     IppComputeIcmpPayloadSize @ 0x1C0031EEC (IppComputeIcmpPayloadSize.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C004223C (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C01565AC (IppCleanupPathPrimitive.c)
 *     LogEtwIcmpDrop @ 0x1C017CA78 (LogEtwIcmpDrop.c)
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
  unsigned int v40; // ecx
  unsigned int *v41; // rax
  unsigned int v42; // ecx
  __int64 v43; // r13
  size_t v44; // r14
  struct _NET_BUFFER *v45; // r15
  __int64 v46; // rbx
  _BYTE *v47; // r13
  __int64 v48; // r9
  char v49; // al
  char *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // r11d
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // rdx
  int v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+61h] [rbp-9Fh] BYREF
  char v59; // [rsp+62h] [rbp-9Eh]
  unsigned __int8 v60; // [rsp+63h] [rbp-9Dh]
  unsigned int v61; // [rsp+64h] [rbp-9Ch]
  __int64 v62; // [rsp+68h] [rbp-98h]
  unsigned int v63; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v64; // [rsp+74h] [rbp-8Ch] BYREF
  int v65; // [rsp+78h] [rbp-88h]
  int **v66; // [rsp+80h] [rbp-80h]
  size_t v67; // [rsp+88h] [rbp-78h] BYREF
  void *v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h]
  char v70[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h]
  __int64 v72; // [rsp+B0h] [rbp-50h]
  __int64 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-40h] BYREF
  struct _NET_BUFFER *v75; // [rsp+C8h] [rbp-38h]
  _QWORD v76[26]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 Storage; // [rsp+1B0h] [rbp+B0h] BYREF

  v69 = a3;
  v62 = a2;
  v59 = a1;
  v60 = a4;
  memset(v76, 0, sizeof(v76));
  v10 = 0LL;
  v67 = 0LL;
  v11 = 0LL;
  v68 = 0LL;
  v61 = 0;
  v64 = 0;
  v65 = 0;
  v12 = (*(_BYTE *)(a3 + 176) & 1) == 0;
  LOBYTE(v76[25]) = a4;
  v13 = *(_QWORD *)(a3 + 8);
  BYTE1(v76[25]) = a5;
  HIDWORD(v76[25]) = a6;
  v14 = *(struct _NET_BUFFER **)(v13 + 8);
  v75 = v14;
  v71 = 0LL;
  v72 = v13;
  if ( !v12 )
    goto LABEL_64;
  v63 = 0;
  Storage = 0LL;
  v12 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v58 = 0;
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
          &v58,
          &v63,
          0LL,
          0) >= 0)
    && (v58 == 1 || v58 == 58)
    && v14->DataLength >= 8
    && (DataBuffer = (char *)NdisGetDataBuffer(v14, 8u, &Storage, 4u, 0)) != 0LL )
  {
    v17 = *DataBuffer;
    if ( v58 == 1 )
      v18 = (unsigned __int8)(v17 - 3) <= 2u || (unsigned __int8)(v17 - 11) <= 1u;
    else
      v18 = v17 >= 0;
  }
  else
  {
    v18 = 0;
  }
  if ( v63 <= v15 )
  {
    if ( v63 < v15 )
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v15 - v63);
  }
  else
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v63 - v15, 0LL);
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
  v76[18] = *(_QWORD *)(a3 + 256);
  v22 = *(_DWORD **)(a3 + 208);
  if ( v22 && *v22 == 1634496585 )
  {
    if ( v22[6] == 1 )
      v11 = *(_QWORD *)(a3 + 208);
    v71 = v11;
  }
  v66 = *(int ***)(*(_QWORD *)(a3 + 216) + 8LL);
  v10 = v66;
  if ( (unsigned __int8)IppRateLimitIcmpOnInterface(v66) )
  {
    v19 = 11;
    goto LABEL_26;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 168))(v76[18]) )
  {
    v19 = 13;
    goto LABEL_26;
  }
  if ( v11 && v10 != *(int ***)(v11 + 8) )
    v71 = 0LL;
  ScopeId = IppGetScopeId(v10, v76[18]);
  v24 = *v10;
  v25 = ScopeId;
  v26 = v76[18];
  v27 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v24 + 5) + 16LL) + 6LL);
  v28 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v76[18],
          *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v24 + 5) + 16LL) + 6LL));
  v29 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = v29;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v24 + 96);
  v57 = v27;
  v32 = v71;
  PathUnderLock = IppFindPathUnderLock(v24, v28 | 0x80000000, v26, v25, v66, v71, v57);
  LOBYTE(v34) = v31;
  v35 = PathUnderLock;
  RtlReleaseScalableReadLock(v24 + 192, LockArray_high, v34);
  v76[4] = v35;
  if ( v35 )
  {
    v36 = IppRateLimitIcmp(v35);
    v10 = v66;
    if ( v36 )
    {
      v19 = 12;
      result = 3221226011LL;
      NextHopAndSource = -1073741285;
      *(_DWORD *)(v72 + 140) = -1073741285;
      goto LABEL_68;
    }
  }
  else
  {
    v10 = v66;
    v73 = 0LL;
    v74 = 0LL;
    v37 = IppGetScopeId(v66, v76[18]);
    NextHopAndSource = IppFindNextHopAndSource(
                         (int)*v10,
                         (int)v10,
                         v76[18],
                         v37,
                         v32,
                         (__int64)&v73,
                         (__int64)&v74,
                         0LL,
                         (__int64)v70);
    if ( NextHopAndSource < 0 )
    {
      result = 3221226011LL;
      v19 = 13;
      *(_DWORD *)(v72 + 140) = -1073741285;
      goto LABEL_65;
    }
    v76[5] = v73;
    v76[14] = v74;
  }
  v38 = v69;
  v39 = *(_BYTE *)(v69 + 177);
  if ( (v39 & 0x40) != 0 )
  {
    v40 = v61;
  }
  else
  {
    NetioRetreatNetBufferList(v72, *(unsigned int *)(v69 + 48), 0LL);
    v40 = *(_DWORD *)(v38 + 48);
    *(_DWORD *)(v38 + 48) = 0;
    v39 = *(_BYTE *)(v38 + 177);
    v61 = v40;
  }
  if ( v39 >= 0 && (v41 = *(unsigned int **)(v38 + 320)) != 0LL )
  {
    v42 = *v41;
    v43 = v62;
    if ( *v41 >= *(_DWORD *)(v62 + 19680) )
      v42 = *(_DWORD *)(v62 + 19680);
    v44 = v42;
  }
  else
  {
    v43 = v62;
    v44 = (unsigned int)IppComputeIcmpPayloadSize(v38, v62, v40, &v64);
  }
  result = IppAllocateIcmpError(v76, &v68, (unsigned int)*(unsigned __int16 *)(v43 + 40) + 24, (unsigned int)v44);
  NextHopAndSource = result;
  if ( (int)result >= 0 )
  {
    if ( *(char *)(v38 + 177) >= 0 )
    {
      v51 = *(_QWORD *)(v38 + 320);
      if ( v51 )
      {
        memmove(v68, (const void *)(v51 + 16), v44);
        v67 = v44;
      }
      else
      {
        RtlCopyMdlToBuffer(v75->MdlChain, v75->DataOffset, v68, v44, &v67);
      }
    }
    else
    {
      v45 = v75;
      v46 = v64;
      v47 = v68;
      RtlCopyMdlToBuffer(v75->MdlChain, v75->DataOffset, v68, v64, &v67);
      NetioAdvanceNetBuffer(v45, v61);
      RtlCopyMdlToBuffer(v45->MdlChain, v45->DataOffset, &v47[v46], v44 - v46, &v67);
      NetioRetreatNetBuffer(v45, v61, 0LL, v48);
      v49 = *(_BYTE *)(v38 + 44);
      v50 = Ipv4Global;
      if ( (char *)v62 == Ipv4Global )
        v47[9] = v49;
      else
        v47[6] = v49;
      v43 = v62;
    }
    LOBYTE(v50) = v59;
    result = IppSendControl(v50, v43, v76);
    v19 = v65;
LABEL_65:
    if ( NextHopAndSource >= 0 )
      goto LABEL_78;
    goto LABEL_68;
  }
  v19 = v65;
LABEL_68:
  if ( (byte_1C0207DEA & 8) != 0 )
  {
    v52 = 0LL;
    v53 = 0;
    if ( v76[4] )
    {
      v52 = **(_QWORD **)(*(_QWORD *)v76[4] + 16LL);
    }
    else
    {
      v54 = v76[14];
      if ( v76[14] || (v54 = *(_QWORD *)(v69 + 208)) != 0 && *(_DWORD *)v54 == 1634496585 )
        v52 = **(_QWORD **)(v54 + 16);
    }
    if ( v10 )
      v53 = **v10;
    result = LogEtwIcmpDrop(v62, 0, v60, a5, v19, NextHopAndSource, v53, v52, *(_QWORD *)(v69 + 256));
  }
LABEL_78:
  v55 = v76[4];
  if ( v76[4] )
  {
    v56 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v12 = *(_DWORD *)(v76[4] + 80LL) == 0;
    *(_DWORD *)(v76[4] + 84LL) = (v56 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v56) >> 1)) >> 8;
    if ( v12 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 80), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = IppCleanupPathPrimitive(v55);
  }
  if ( v76[5] )
  {
    result = *(unsigned int *)v76[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress(v76[5]);
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      result = IppDereferenceNeighbor(v76[5]);
    }
  }
  if ( v76[14] )
    return IppDereferenceLocalAddress(v76[14]);
  return result;
}
