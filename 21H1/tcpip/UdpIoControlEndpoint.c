/*
 * XREFs of UdpIoControlEndpoint @ 0x1C0064914
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0063850 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00071AC (INETADDR_SETSOCKADDR.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C006182C (IN6_IS_ADDR_LOOPBACK.c)
 *     AleInspectBindRequest @ 0x1C006523C (AleInspectBindRequest.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSetDestinationEndpoint @ 0x1C008EF70 (UdpSetDestinationEndpoint.c)
 *     UdpConnectRedirect @ 0x1C008F7FC (UdpConnectRedirect.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0090400 (InetValidateIoctlRequestAsAddress.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     UdpQuerySecurityEndpoint @ 0x1C011CDA8 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C011D2F0 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2, __int64 a3)
{
  int v3; // eax
  int v6; // r15d
  KIRQL v7; // r12
  int v8; // ecx
  KSPIN_LOCK v9; // r8
  __int64 v10; // r11
  UCHAR v11; // dl
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rax
  IN_ADDR *v14; // rdx
  int Value; // eax
  bool v16; // cl
  __int16 v17; // bx
  __int64 v18; // r10
  __m128i *v19; // r8
  __int128 v20; // xmm0
  char v21; // r9
  const IN6_ADDR *v22; // rcx
  __int64 v23; // rcx
  char v24; // r9
  unsigned __int8 v25; // r11
  __int64 v26; // rcx
  UCHAR v27; // cl
  int v28; // ebx
  unsigned __int64 v30; // rdx
  __int64 v31; // r8
  __int16 *v32; // rax
  __int16 v33; // ax
  unsigned __int64 v34; // rcx
  UCHAR v35; // cl
  __int64 v36; // rax
  __int128 *v37; // r13
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rax
  _QWORD *v41; // rbx
  __int128 v42; // xmm0
  _QWORD *v43; // r14
  unsigned __int64 v44; // r13
  unsigned int v45; // esi
  __int64 v46; // r8
  KSPIN_LOCK v47; // rax
  __int64 v48; // r8
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // [rsp+38h] [rbp-C8h]
  _BYTE v57[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v58; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v60; // [rsp+68h] [rbp-98h] BYREF
  __m128i v61; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v62[128]; // [rsp+90h] [rbp-70h] BYREF

  v3 = *((_DWORD *)a2 + 6);
  if ( v3 != 8 )
  {
    switch ( v3 )
    {
      case 16:
        v6 = 2;
        v7 = KfRaiseIrql(2u);
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
        if ( !KeTestSpinLock(SpinLock) )
        {
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v8 = *((_DWORD *)SpinLock + 5);
        if ( (v8 & 1) != 0 )
        {
          v9 = SpinLock[4];
          v10 = *(unsigned __int16 *)(v9 + 24);
          if ( (unsigned int)v10 >= 0x23 )
            v11 = 0;
          else
            v11 = sockaddr_size[v10];
          if ( a2[7] < (unsigned __int64)v11 )
          {
            v28 = -1073741789;
          }
          else
          {
            v12 = SpinLock[12];
            if ( v12 )
            {
              v50 = *(_QWORD *)(v12 + 16);
              v16 = (*((_DWORD *)SpinLock + 5) & 0x20) != 0;
              v14 = *(IN_ADDR **)v50;
              Value = *(_DWORD *)(v50 + 8);
            }
            else
            {
              v13 = SpinLock[36];
              if ( v13 )
              {
                v51 = *(_QWORD *)(*(_QWORD *)v13 + 16LL);
                v14 = *(IN_ADDR **)v51;
                Value = *(_DWORD *)(v51 + 8);
                v16 = v9 != SpinLock[38];
              }
              else
              {
                v14 = (IN_ADDR *)&in6addr_any;
                if ( (_WORD)v10 != 23 )
                  v14 = (IN_ADDR *)&in4addr_any;
                Value = scopeid_unspecified.Value;
                v16 = (v8 & 0x20) != 0;
              }
            }
            v17 = *((_WORD *)SpinLock + 80);
            v18 = a2[6];
            if ( (_WORD)v10 == 23 )
            {
              if ( v16 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v14, Value, v17);
              }
              else
              {
                *(_WORD *)v18 = 23;
                v19 = (__m128i *)(v18 + 8);
                *(_WORD *)(v18 + 2) = v17;
                *(_DWORD *)(v18 + 4) = 0;
                v20 = *(_OWORD *)&v14->S_un.S_un_b.s_b1;
                *(_DWORD *)(v18 + 24) = Value;
                *(_OWORD *)(v18 + 8) = v20;
                v21 = *(_BYTE *)(v18 + 8);
                if ( v21 == -1 )
                {
                  v6 = *(_BYTE *)(v18 + 9) & 0xF;
                }
                else
                {
                  v22 = (const IN6_ADDR *)(v18 + 8);
                  v61 = 0LL;
                  if ( ((unsigned __int8)v19 & 1) != 0 )
                  {
                    v22 = (const IN6_ADDR *)&v61;
                    v61 = *v19;
                    v21 = _mm_cvtsi128_si32(v61);
                  }
                  if ( (v21 != -2 || (v22->u.Byte[1] & 0xC0) != 0x80) && !IN6_IS_ADDR_LOOPBACK(v22) )
                  {
                    if ( v24 != -2 || (v6 = 5, (v25 & *(_BYTE *)(v23 + 1)) != v25) )
                      v6 = 14;
                  }
                }
                if ( !v19->m128i_i16[0]
                  && !v19->m128i_i16[1]
                  && !v19->m128i_i16[2]
                  && !v19->m128i_i16[3]
                  && !v19->m128i_i16[4]
                  && !v19->m128i_i16[5]
                  && !v19->m128i_i16[6]
                  && v19->m128i_i16[7] == 256
                  || v6 == 14 )
                {
                  *(_DWORD *)(v18 + 24) = 0;
                }
                if ( *(_DWORD *)(v18 + 24) >> 28 == v6 )
                  *(_DWORD *)(v18 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              INETADDR_SETSOCKADDR(v10, v18, (__int128 *)v14, Value, *((_WORD *)SpinLock + 80));
            }
            v26 = *(unsigned __int16 *)(SpinLock[4] + 24);
            if ( (unsigned int)v26 >= 0x23 )
              v27 = 0;
            else
              v27 = sockaddr_size[v26];
            v28 = 0;
            a2[9] = v27;
          }
        }
        else
        {
          v28 = -1073741255;
        }
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeLowerIrql(v7);
        return (unsigned int)v28;
      case 24:
        if ( a2[5] >= 8uLL )
        {
          v54 = a2[4];
          v55 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v55, v54);
        }
        break;
      case 28:
        memset(v62, 0, sizeof(v62));
        v47 = SpinLock[4];
        LOBYTE(v48) = 1;
        v57[0] = 0;
        v28 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(v47 + 24), a2, v48);
        if ( v28 < 0 )
          return (unsigned int)v28;
        a2[9] = 0LL;
        v28 = UdpConnectRedirect(a2, SpinLock, v62, v57);
        if ( v28 == 259 )
          return (unsigned int)v28;
        return (unsigned int)UdpSetDestinationEndpoint(SpinLock);
      case 32:
        if ( a2[7] >= 8uLL )
        {
          v52 = a2[6];
          v53 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v53, v52);
        }
        break;
      case 40:
        LOBYTE(a3) = 1;
        v28 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(SpinLock[4] + 24), a2, a3);
        if ( v28 < 0 )
          return (unsigned int)v28;
        a2[9] = 0LL;
        return (unsigned int)UdpSetDestinationEndpoint(SpinLock);
      default:
        return (unsigned int)-1073741822;
    }
    return (unsigned int)-1073741306;
  }
  v30 = a2[5];
  v31 = *(unsigned __int16 *)(SpinLock[4] + 24);
  if ( v30 && (v32 = (__int16 *)a2[4]) != 0LL )
  {
    v33 = *v32;
    if ( v33 != 23 && v33 != 2 )
      return (unsigned int)-1073741305;
    v34 = 28LL;
    if ( v33 != 23 )
      v34 = 16LL;
    if ( v30 < v34 )
      return (unsigned int)-1073741305;
    if ( (unsigned int)v31 >= 0x23 )
      v35 = 0;
    else
      v35 = sockaddr_size[v31];
    if ( v30 < v35 )
      return (unsigned int)-1073741306;
    v28 = 0;
  }
  else
  {
    v28 = -1073741306;
  }
  if ( v28 >= 0 )
  {
    v36 = a2[1];
    v37 = (__int128 *)a2[4];
    v38 = UdpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v39 = *a2;
    v58 = v36;
    v40 = FsbAllocate(v38);
    v41 = (_QWORD *)v40;
    if ( v40 )
    {
      *(_QWORD *)(v40 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      *(_QWORD *)(v40 + 16) = v39;
      *(_QWORD *)(v40 + 24) = v58;
      v42 = *v37;
      if ( *(_WORD *)v37 == 2 )
      {
        *(_OWORD *)(v40 + 52) = v42;
      }
      else
      {
        *(_OWORD *)(v40 + 52) = v42;
        *(_QWORD *)(v40 + 68) = *((_QWORD *)v37 + 2);
        *(_DWORD *)(v40 + 76) = *((_DWORD *)v37 + 6);
      }
      *(_BYTE *)(v40 + 80) = 0;
      *(_QWORD *)(v40 + 88) = 0LL;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v40);
      }
      else
      {
        *(_QWORD *)v40 = 0LL;
        do
        {
          v43 = v41;
          v41 = (_QWORD *)*v41;
          v44 = v43[1];
          KeWaitForSingleObject((PVOID)(v44 + 320), Executive, 0, 0, 0LL);
          v58 = *(_QWORD *)(v44 + 64);
          v45 = AleInspectBindRequest(
                  v58,
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  (_DWORD)v43,
                  (int)v43 + 52,
                  (__int64)(v43 + 11),
                  (__int64)(v43 + 10));
          if ( dword_1C01FECA4 == 1 )
          {
            v60 = 0LL;
            if ( (byte_1C0206C4B & 0x10) != 0 )
            {
              LODWORD(v56) = v45;
              v60 = v44;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v60,
                v44,
                v58,
                20,
                (v45 & 0x80000000) == 0,
                v56);
            }
          }
          if ( v45 != 259 )
          {
            LOBYTE(v46) = *((_BYTE *)v43 + 80);
            UdpBindEndpointRequestInspectComplete(v43, v45, v46, (char *)v43 + 52, v43[11]);
          }
        }
        while ( v41 );
      }
      return 259;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v28;
}
