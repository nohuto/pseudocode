/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x1C002FC64
 * Callers:
 *     IppUpdateUnicastRoute @ 0x1C002F8CC (IppUpdateUnicastRoute.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C015B1AC (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CE80 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0196850 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C006F2A4 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C006FD0C (IppUpdateAddressTypeUnderLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EE04 (INET_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memcmp @ 0x1C009C2F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0156CE8 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateUnicastRoute @ 0x1C015709C (IppCreateUnicastRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0158FB4 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        unsigned __int8 *a9,
        char *a10,
        __int64 a11,
        __int64 *a12)
{
  void *Src; // r12
  unsigned int v14; // ebx
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 (__fastcall *v18)(__int64); // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int updated; // edi
  __int64 AddressOnInterface; // rax
  int v27; // eax
  int v28; // edi
  _QWORD *v29; // rcx
  __int64 v30; // rdi
  __int64 v32; // rdx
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
  int v44[2]; // [rsp+60h] [rbp-59h]
  __int64 *v45; // [rsp+68h] [rbp-51h]
  __int64 v46; // [rsp+70h] [rbp-49h]
  __int64 v47; // [rsp+78h] [rbp-41h]
  __int64 v48; // [rsp+80h] [rbp-39h]
  __int64 v49; // [rsp+88h] [rbp-31h]
  int v50[8]; // [rsp+90h] [rbp-29h] BYREF

  Src = a10;
  v14 = 0;
  v47 = a6;
  v45 = a12;
  v16 = *(_QWORD *)a2;
  *(_QWORD *)v44 = 0LL;
  *(_QWORD *)v41 = v16;
  NeighborAtDpc = 0LL;
  v17 = *(_QWORD *)(v16 + 40);
  v40 = 0;
  v42 = 0LL;
  v48 = a4;
  v18 = *(__int64 (__fastcall **)(__int64))(v17 + 160);
  v46 = a3;
  v49 = a11;
  v19 = v18(a4);
  if ( v19 == 1 && (*(_BYTE *)(a2 + 410) & 2) != 0 || v19 == 3 && (*(_BYTE *)(a2 + 410) & 1) != 0 )
    return 3221225659LL;
  if ( a9 )
  {
    if ( *((_DWORD *)a9 + 2) > *((_DWORD *)a9 + 1) )
      return 3221225485LL;
    v22 = *a9;
    if ( (_BYTE)v22 != 0xFF )
    {
      if ( (unsigned __int8)v22 > a5 )
        return 3221225485LL;
      v20 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v41 + 40LL) + 16LL) + 6LL);
      if ( v22 > (unsigned int)v20 )
        return 3221225485LL;
    }
    if ( *((_DWORD *)a9 + 3) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v23 = *((_DWORD *)a9 + 7);
    if ( v23 != -1 && v23 > 1 )
      return 3221225485LL;
  }
  if ( a10 )
  {
    v24 = (*(__int64 (__fastcall **)(char *))(v17 + 160))(a10);
    updated = IppUpdateAddressTypeUnderLock(a2, a10, v24);
    if ( (*(int (__fastcall **)(char *))(v17 + 160))(a10) > 2
      || *(_DWORD *)(*(_QWORD *)(a2 + 48) + 20LL) == 24
      && (unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v17 + 28), a10) )
    {
      return 3221225485LL;
    }
    AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((char *)a2, a10);
    if ( !AddressOnInterface )
      goto LABEL_13;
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
LABEL_13:
      Src = (void *)((unsigned __int64)a10 & -(__int64)(updated != 0));
      if ( Src )
      {
        NeighborAtDpc = IppFindOrCreateNeighborAtDpc(a2, v46, (unsigned __int64)a10 & -(__int64)(updated != 0), updated);
        if ( !NeighborAtDpc )
        {
          v32 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(v32 + *(_QWORD *)(v17 + 18216) + 168);
          return 3221225626LL;
        }
      }
    }
    v39 = 0;
  }
  else
  {
    v39 = a11 != 0;
  }
  if ( a9 )
  {
    if ( !Src )
    {
      v27 = *((_DWORD *)a9 + 7);
      if ( v27 != -1 && v27 )
        return 3221225485LL;
      goto LABEL_19;
    }
    if ( (unsigned __int8)(a9[26] - 1) > 0xFDu )
      goto LABEL_19;
    return 3221225485LL;
  }
LABEL_19:
  LOBYTE(v21) = a7;
  LOBYTE(v20) = a5;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v17 + 168))(
    v48,
    v20,
    v47,
    v21,
    v50,
    &v40);
  v28 = v41[0];
  PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v41 + 512LL), v50, v40, 0LL, &v42);
  if ( !v42 )
    goto LABEL_71;
  *(_QWORD *)v44 = v42;
  v29 = (_QWORD *)(a2 + 16);
  v30 = v42;
  while ( v29 && *v29 != *(_QWORD *)(*(_QWORD *)(v30 + 48) + 16LL)
       || Src && memcmp(Src, (const void *)(v30 + 160), *(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 6LL)) )
  {
    v29 = (_QWORD *)(a2 + 16);
    v30 = *(_QWORD *)(v30 + 8) - 8LL;
    if ( v30 == v42 )
    {
      v30 = 0LL;
      break;
    }
  }
  if ( !v30 )
  {
    v28 = v41[0];
LABEL_71:
    if ( a1 )
    {
      if ( a1 <= 0 )
        goto LABEL_63;
      if ( a1 <= 2 )
        goto LABEL_76;
      if ( a1 != 3 )
      {
        if ( a1 != 6 )
          goto LABEL_63;
LABEL_76:
        if ( a8 != 3 || *(_DWORD *)(a2 + 524) < 0x64u )
        {
          v34 = v49;
          if ( !v39 )
            v34 = NeighborAtDpc;
          UnicastRoute = IppCreateUnicastRoute(v28, (int)v50, v40, v44[0], a2, v39, v34, Src);
          if ( UnicastRoute )
          {
            if ( *(_BYTE *)(v17 + 17618) )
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
            *v45 = UnicastRoute;
            if ( (byte_1C0206C44 & 0x40) != 0 )
              IppLogRouteChangeEvents(0LL, *(_QWORD *)v41, UnicastRoute);
          }
          else
          {
            v14 = -1073741670;
            v36 = 192LL * HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(v36 + *(_QWORD *)(v17 + 18216) + 168);
          }
          goto LABEL_34;
        }
        return 3221225626LL;
      }
    }
    v14 = -1073741275;
    goto LABEL_34;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v14 = -1073741270;
      goto LABEL_34;
    }
    if ( a1 <= 1 )
      goto LABEL_63;
    if ( a1 > 3 )
    {
      if ( a1 == 6 )
      {
        v33 = *(_DWORD *)(v30 + 36);
        if ( v33 )
        {
          *(_DWORD *)(v30 + 36) = v33 + 1;
          goto LABEL_30;
        }
      }
LABEL_63:
      v14 = -1073741811;
      goto LABEL_34;
    }
  }
LABEL_30:
  if ( *(_BYTE *)(v30 + 141) )
  {
    v14 = -1073741790;
    goto LABEL_34;
  }
  if ( a8 == 3 && *(_DWORD *)(v30 + 40) != 3 && ((char *)v17 == &Ipv4Global || a9 && *((_DWORD *)a9 + 1)) )
    goto LABEL_63;
  _InterlockedIncrement((volatile signed __int32 *)(v30 + 32));
  *v45 = v30;
LABEL_34:
  if ( NeighborAtDpc )
    IppDereferenceNeighbor(NeighborAtDpc);
  return v14;
}
