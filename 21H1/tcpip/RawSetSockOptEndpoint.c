/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C00876D4
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0087630 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0002584 (InetInspectSocketPropertyValue.c)
 *     InetInspectSocketOption @ 0x1C0002A04 (InetInspectSocketOption.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0087A20 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C0087A6C (InetSetSessionInformationAf.c)
 *     InetResolveSetSockOptSs @ 0x1C0087BB8 (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0090D6C (WfpAleQueryEndpointHandle.c)
 *     InetInspectFirewallSystemPort @ 0x1C00F0AF4 (InetInspectFirewallSystemPort.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int *a6,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  __int64 v12; // rdi
  unsigned int v13; // r14d
  int v14; // edx
  unsigned __int16 v15; // ax
  int v16; // ebx
  int *v17; // rcx
  int v18; // r12d
  _QWORD *v19; // rax
  _QWORD *v20; // r13
  int v21; // edx
  int v22; // ecx
  int v24; // edx
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rsi
  __int64 v30; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-21h] BYREF
  __int64 v33; // [rsp+140h] [rbp+4Fh] BYREF
  __int64 v34; // [rsp+148h] [rbp+57h]
  __int64 v35; // [rsp+150h] [rbp+5Fh]
  int v36; // [rsp+158h] [rbp+67h]

  v35 = a3;
  v34 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  v12 = 0LL;
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v13 = a5;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v26 = *(_DWORD *)(a1 + 24);
        if ( (v26 & 1) != 0 )
        {
          v16 = -1073741256;
          goto LABEL_33;
        }
        *(_DWORD *)(a1 + 24) = v26 & 0xFFFFFFF7 | (*(_BYTE *)a6 != 0 ? 8 : 0);
        goto LABEL_32;
      }
      goto LABEL_38;
    }
    if ( a5 != 2 )
      goto LABEL_12;
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a1 + 24) & 0x800) == 0 )
  {
    v16 = -1073741790;
    goto LABEL_33;
  }
LABEL_5:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x20 : 0;
          v25 = *(_DWORD *)(a1 + 24) & 0xFFFFFFDF;
          goto LABEL_31;
        }
LABEL_38:
        v16 = -1073741306;
        goto LABEL_33;
      case 4u:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x80 : 0;
          v25 = *(_DWORD *)(a1 + 24) & 0xFFFFFF7F;
LABEL_31:
          *(_DWORD *)(a1 + 24) = v25 | v24;
LABEL_32:
          v16 = 0;
LABEL_33:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v16;
        }
        goto LABEL_38;
      case 0xFFFFFFFB:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x100 : 0;
          v25 = *(_DWORD *)(a1 + 24) & 0xFFFFFEFF;
          goto LABEL_31;
        }
        goto LABEL_38;
      case 0x3004u:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( a7 )
        {
          v24 = *(_BYTE *)a6 != 0 ? 0x200 : 0;
          v25 = *(_DWORD *)(a1 + 24) & 0xFFFFFDFF;
          goto LABEL_31;
        }
        goto LABEL_38;
    }
LABEL_12:
    v14 = *(_DWORD *)(a1 + 24);
    v30 = 0LL;
    v31 = 0LL;
    v33 = 0LL;
    if ( (v14 & 1) != 0 )
    {
      v15 = *(_WORD *)(a1 + 104);
    }
    else if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 || (v14 & 8) != 0 )
    {
      v15 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    v16 = InetResolveSetSockOptSs(
            (int)a1 + 168,
            *(_QWORD *)(a1 + 56),
            (unsigned int)&RawInetTransport,
            v15,
            (v14 & 0x10) != 0,
            a4,
            (__int64)&v33,
            (__int64)&v31,
            (__int64)&v30,
            0LL);
    if ( v16 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
      v16 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
    v17 = *(int **)(a1 + 96);
    v18 = 0;
    if ( v17 )
    {
      v36 = *v17;
      if ( v33 == *(_QWORD *)(a1 + 56) )
        v18 = (int)v17;
    }
    else
    {
      v36 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v16 >= 0 )
    {
      v19 = (_QWORD *)FsbAllocate(qword_1C0209A80);
      v20 = v19;
      if ( v19 )
      {
        v19[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        v21 = v31;
        v22 = v33;
        v19[2] = v34;
        v19[3] = v35;
        v16 = InetSetSessionInformationAf(
                v22,
                v21,
                *(_QWORD *)(a1 + 88),
                v18,
                v36,
                *(_QWORD *)(a1 + 112),
                0LL,
                (__int64)RawSetSockOptEndpointSetSessionInfoComplete,
                (__int64)v19,
                a4,
                v13,
                (__int64)a6,
                a7,
                (__int64)a8,
                a9,
                (__int64)a10,
                v30,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
        if ( v16 != 259 )
        {
          if ( a10 )
            v12 = *a10;
          RawSetSockOptEndpointSetSessionInfoComplete(v20, (unsigned int)v16, v12);
          return 259;
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    return (unsigned int)v16;
  }
  if ( a4 != 65532 )
    goto LABEL_12;
  if ( a5 == -1744830430 )
  {
    v16 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
    goto LABEL_33;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(
                           a1,
                           *(KSPIN_LOCK **)(a1 + 88),
                           v13,
                           (__int64)a6,
                           a7,
                           (__int64)a8,
                           a9,
                           (__int64)a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_12;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v28 = *(_QWORD *)(a1 + 88);
  v16 = 0;
  if ( v28 && a9 >= 8 && (v29 = a8) != 0LL )
  {
    *v29 = WfpAleQueryEndpointHandle(v28, v27);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v16;
}
