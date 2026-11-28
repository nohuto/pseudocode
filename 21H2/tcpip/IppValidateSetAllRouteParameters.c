/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C00428C0
 * Callers:
 *     IppUpdateUnicastRoute @ 0x1C0042528 (IppUpdateUnicastRoute.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C015AFEC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196920 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0034CF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C003646C (IppUpdateAddressTypeUnderLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0038034 (IppFindAddressOnInterfaceExUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C009A524 (INET_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0156AF8 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C0156EAC (IppCreateUnicastRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0158DD8 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        unsigned __int8 *a9,
        __int64 a10,
        __int64 a11,
        __int64 *a12)
{
  void *Src; // r12
  unsigned int v14; // ebx
  __int64 v16; // r13
  __int64 v17; // rax
  unsigned int v18; // edi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned int v23; // r8d
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int updated; // edi
  __int64 AddressOnInterface; // rax
  __int64 v28; // rdx
  int v29; // eax
  int v30; // edi
  __int64 v31; // rdi
  _QWORD *v32; // rax
  int v33; // eax
  __int64 v34; // rax
  __int64 UnicastRoute; // rdi
  __int64 v36; // rdx
  _OWORD *ErrorLogEntry; // rax
  unsigned __int64 v38; // rcx
  bool v39; // [rsp+40h] [rbp-79h]
  unsigned __int16 v40; // [rsp+44h] [rbp-75h] BYREF
  int v41[2]; // [rsp+48h] [rbp-71h]
  __int64 v42; // [rsp+50h] [rbp-69h] BYREF
  __int64 NeighborAtDpc; // [rsp+58h] [rbp-61h]
  __int64 v44; // [rsp+60h] [rbp-59h]
  int v45[2]; // [rsp+68h] [rbp-51h]
  __int64 *v46; // [rsp+70h] [rbp-49h]
  __int64 v47; // [rsp+78h] [rbp-41h]
  __int64 v48; // [rsp+80h] [rbp-39h]
  __int64 v49; // [rsp+88h] [rbp-31h]
  int v50[8]; // [rsp+90h] [rbp-29h] BYREF

  Src = (void *)a10;
  v44 = a11;
  v14 = 0;
  v48 = a6;
  v46 = a12;
  *(_QWORD *)v41 = *(_QWORD *)a2;
  *(_QWORD *)v45 = 0LL;
  NeighborAtDpc = 0LL;
  v16 = *(_QWORD *)(*(_QWORD *)v41 + 40LL);
  v40 = 0;
  v42 = 0LL;
  v17 = *(_QWORD *)(*(_QWORD *)v41 + 40LL);
  v49 = a4;
  v47 = a3;
  v18 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 6LL);
  v19 = (*(__int64 (__fastcall **)(__int64))(v16 + 168))(a4);
  if ( v19 == 1 && (*(_BYTE *)(a2 + 410) & 2) != 0 || v19 == 3 && (*(_BYTE *)(a2 + 410) & 1) != 0 )
    return 3221225659LL;
  if ( a5 > v18 || a7 > v18 )
    return 3221225485LL;
  if ( a9 )
  {
    if ( *((_DWORD *)a9 + 2) > *((_DWORD *)a9 + 1) )
      return 3221225485LL;
    v23 = *a9;
    if ( (_BYTE)v23 != 0xFF )
    {
      if ( (unsigned __int8)v23 > a5 )
        return 3221225485LL;
      v20 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41 + 40LL) + 16LL) + 6LL);
      if ( v23 > (unsigned int)v20 )
        return 3221225485LL;
    }
    if ( *((_DWORD *)a9 + 3) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v24 = *((_DWORD *)a9 + 7);
    if ( v24 != -1 && v24 > 1 )
      return 3221225485LL;
  }
  if ( !a10 )
  {
    v39 = v44 != 0;
    goto LABEL_31;
  }
  v25 = (*(__int64 (__fastcall **)(__int64))(v16 + 168))(a10);
  updated = IppUpdateAddressTypeUnderLock(a2, a10, v25);
  if ( (*(int (__fastcall **)(__int64))(v16 + 168))(a10) > 2
    || *(_DWORD *)(*(_QWORD *)(a2 + 48) + 20LL) == 24
    && (unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v16 + 28), a10) )
  {
    return 3221225485LL;
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)a2, (char *)a10);
  if ( !AddressOnInterface )
    goto LABEL_27;
  if ( *(_DWORD *)(AddressOnInterface + 24) == 1 && *(int *)(AddressOnInterface + 104) < 3 )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    AddressOnInterface = 0LL;
  }
  if ( AddressOnInterface )
  {
    Src = 0LL;
    IppDereferenceLocalAddress(AddressOnInterface);
  }
  else
  {
LABEL_27:
    Src = (void *)(a10 & -(__int64)(updated != 0));
    if ( Src )
    {
      NeighborAtDpc = IppFindOrCreateNeighborAtDpc(a2, v47, a10 & -(__int64)(updated != 0), updated);
      if ( !NeighborAtDpc )
      {
        v28 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(v28 + *(_QWORD *)(v16 + 20320) + 168);
        return 3221225626LL;
      }
    }
  }
  v39 = 0;
LABEL_31:
  if ( a9 )
  {
    if ( Src )
    {
      if ( (unsigned __int8)(a9[26] - 1) <= 0xFDu )
      {
LABEL_34:
        v14 = -1073741811;
        goto LABEL_83;
      }
    }
    else
    {
      v29 = *((_DWORD *)a9 + 7);
      if ( v29 != -1 && v29 )
        goto LABEL_34;
    }
  }
  LOBYTE(v21) = a7;
  LOBYTE(v20) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v16 + 176))(
    v49,
    v20,
    v48,
    v21,
    v50,
    &v40);
  v30 = v41[0];
  PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v41 + 512LL), v50, v40, 0LL, &v42);
  if ( v42 )
  {
    *(_QWORD *)v45 = v42;
    v31 = v42;
    v32 = (_QWORD *)(a2 + 16);
    while ( v32 && *v32 != *(_QWORD *)(*(_QWORD *)(v31 + 48) + 16LL)
         || Src && memcmp(Src, (const void *)(v31 + 160), *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL)) )
    {
      v32 = (_QWORD *)(a2 + 16);
      v31 = *(_QWORD *)(v31 + 8) - 8LL;
      if ( v31 == v42 )
      {
        v31 = 0LL;
        break;
      }
    }
    if ( v31 )
    {
      if ( a1 )
      {
        if ( a1 == 1 )
        {
          v14 = -1073741270;
          goto LABEL_83;
        }
        if ( a1 <= 1 )
          goto LABEL_34;
        if ( a1 > 3 )
        {
          if ( a1 != 6 )
            goto LABEL_34;
          v33 = *(_DWORD *)(v31 + 36);
          if ( !v33 )
            goto LABEL_34;
          *(_DWORD *)(v31 + 36) = v33 + 1;
        }
      }
      if ( *(_BYTE *)(v31 + 141) )
      {
        v14 = -1073741790;
        goto LABEL_83;
      }
      if ( a8 != 3 || *(_DWORD *)(v31 + 40) == 3 || (char *)v16 != Ipv4Global && (!a9 || !*((_DWORD *)a9 + 1)) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v31 + 32));
        *v46 = v31;
        goto LABEL_83;
      }
      goto LABEL_34;
    }
    v30 = v41[0];
  }
  if ( !a1 )
    goto LABEL_82;
  if ( a1 <= 0 )
    goto LABEL_34;
  if ( a1 > 2 )
  {
    if ( a1 != 3 )
    {
      if ( a1 != 6 )
        goto LABEL_34;
      goto LABEL_68;
    }
LABEL_82:
    v14 = -1073741275;
    goto LABEL_83;
  }
LABEL_68:
  if ( a8 != 3 || *(_DWORD *)(a2 + 524) < 0x64u )
  {
    v34 = v44;
    if ( !v39 )
      v34 = NeighborAtDpc;
    UnicastRoute = IppCreateUnicastRoute(v30, (int)v50, v40, v45[0], a2, v39, v34, Src);
    if ( UnicastRoute )
    {
      if ( *(_BYTE *)(v16 + 19714) )
      {
        if ( a8 == 3 && ++*(_DWORD *)(a2 + 524) == 100 )
        {
          ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
          if ( ErrorLogEntry )
          {
            *ErrorLogEntry = 0LL;
            ErrorLogEntry[1] = 0LL;
            ErrorLogEntry[2] = 0LL;
            *((_DWORD *)ErrorLogEntry + 3) = -2147479443;
            IoWriteErrorLogEntry(ErrorLogEntry);
          }
        }
      }
      *(_DWORD *)(UnicastRoute + 40) = a8;
      *(_BYTE *)(UnicastRoute + 64) = 0;
      v38 = MEMORY[0xFFFFF78000000008];
      *(_BYTE *)(UnicastRoute + 29) |= 3u;
      *(_DWORD *)(UnicastRoute + 108) = 256;
      *(_DWORD *)(UnicastRoute + 112) = 3;
      *(_DWORD *)(UnicastRoute + 100) = -1;
      *(_DWORD *)(UnicastRoute + 104) = -1;
      *(_DWORD *)(UnicastRoute + 96) = v38 / 0x2710 / 0x1F4;
      *(_BYTE *)(UnicastRoute + 28) = (Src == 0LL ? 0x10 : 0) | v39 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | 0x28;
      IppCreateBroadcastAddressForRoute(v50, v40, UnicastRoute);
      ++*(_DWORD *)(UnicastRoute + 36);
      _InterlockedIncrement((volatile signed __int32 *)(UnicastRoute + 32));
      *v46 = UnicastRoute;
      if ( (byte_1C0207DE4 & 0x40) != 0 )
        IppLogRouteChangeEvents(0LL, *(_QWORD *)v41, UnicastRoute);
      goto LABEL_83;
    }
    v36 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_DWORD *)(v36 + *(_QWORD *)(v16 + 20320) + 168);
  }
  v14 = -1073741670;
LABEL_83:
  if ( NeighborAtDpc )
    IppDereferenceNeighbor(NeighborAtDpc);
  return v14;
}
