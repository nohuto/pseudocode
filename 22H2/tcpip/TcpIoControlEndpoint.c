/*
 * XREFs of TcpIoControlEndpoint @ 0x1C0056420
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00556F0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0052E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     AleInspectBindRequest @ 0x1C005682C (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086648 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0087AC0 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpQuerySecurityEndpoint @ 0x1C0110B6C (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x1C0110CFC (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // al
  int v6; // r8d
  KIRQL v7; // r14
  __int64 v8; // rdx
  UCHAR v9; // cl
  KSPIN_LOCK v10; // rax
  int Value; // eax
  const IN_ADDR *v12; // rcx
  __int16 v13; // r9
  __int64 v14; // r10
  __int64 v15; // rcx
  UCHAR v16; // cl
  unsigned int v17; // edi
  unsigned __int64 v19; // rdx
  __int64 v20; // r9
  __int16 *v21; // rax
  __int16 v22; // cx
  unsigned __int64 v23; // rax
  UCHAR v24; // cl
  __int128 *v25; // rdi
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rax
  _QWORD *v30; // r14
  __int128 v31; // xmm0
  _QWORD *v32; // r15
  unsigned __int64 v33; // rbx
  ADDRESS_FAMILY *v34; // r12
  int v35; // ebx
  __int64 v36; // r8
  __m128i *v37; // r8
  __int128 v38; // xmm0
  char v39; // r9
  const IN6_ADDR *v40; // rcx
  __int64 v41; // rcx
  char v42; // r9
  unsigned __int8 v43; // r11
  int v44; // ebp
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rax
  __int16 v52; // cx
  KIRQL v53; // bl
  __int64 v54; // rcx
  __int64 v55; // [rsp+38h] [rbp-80h]
  int v56; // [rsp+40h] [rbp-78h]
  unsigned __int64 v57; // [rsp+48h] [rbp-70h]
  __m128i v58; // [rsp+50h] [rbp-68h] BYREF
  __int128 v59; // [rsp+60h] [rbp-58h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v6 = *((_DWORD *)SpinLock + 3);
        v7 = v5;
        if ( (v6 & 1) != 0 )
        {
          v8 = *(unsigned __int16 *)(SpinLock[3] + 24);
          if ( (unsigned int)v8 >= 0x23 )
            v9 = 0;
          else
            v9 = sockaddr_size[v8];
          if ( a2[7] < (unsigned __int64)v9 )
          {
            v17 = -1073741789;
          }
          else
          {
            v10 = SpinLock[11];
            if ( v10 )
            {
              v51 = *(_QWORD *)(v10 + 16);
              v12 = *(const IN_ADDR **)v51;
              Value = *(_DWORD *)(v51 + 8);
            }
            else
            {
              Value = scopeid_unspecified.Value;
              v12 = (const IN_ADDR *)&in6addr_any;
              if ( (_WORD)v8 != 23 )
                v12 = &in4addr_any;
            }
            v13 = *((_WORD *)SpinLock + 53);
            v14 = a2[6];
            if ( (_WORD)v8 == 23 )
            {
              if ( (v6 & 8) != 0 )
              {
                IN6ADDR_SETV4MAPPED(a2[6], v12, Value, v13);
              }
              else
              {
                *(_WORD *)v14 = 23;
                v37 = (__m128i *)(v14 + 8);
                *(_WORD *)(v14 + 2) = v13;
                *(_DWORD *)(v14 + 4) = 0;
                v38 = *(_OWORD *)&v12->S_un.S_un_b.s_b1;
                *(_DWORD *)(v14 + 24) = Value;
                *(_OWORD *)(v14 + 8) = v38;
                v39 = *(_BYTE *)(v14 + 8);
                if ( v39 == -1 )
                {
                  v44 = *(_BYTE *)(v14 + 9) & 0xF;
                }
                else
                {
                  v40 = (const IN6_ADDR *)(v14 + 8);
                  v58 = 0LL;
                  if ( ((unsigned __int8)v37 & 1) != 0 )
                  {
                    v40 = (const IN6_ADDR *)&v58;
                    v58 = *v37;
                    v39 = _mm_cvtsi128_si32(v58);
                  }
                  if ( v39 == -2 && (v40->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v40) )
                  {
                    v44 = 2;
                  }
                  else if ( v42 == -2 && (v43 & *(_BYTE *)(v41 + 1)) == v43 )
                  {
                    v44 = 5;
                  }
                  else
                  {
                    v44 = 14;
                  }
                }
                if ( !v37->m128i_i16[0]
                  && !v37->m128i_i16[1]
                  && !v37->m128i_i16[2]
                  && !v37->m128i_i16[3]
                  && !v37->m128i_i16[4]
                  && !v37->m128i_i16[5]
                  && !v37->m128i_i16[6]
                  && v37->m128i_i16[7] == 256
                  || v44 == 14 )
                {
                  *(_DWORD *)(v14 + 24) = 0;
                }
                if ( *(_DWORD *)(v14 + 24) >> 28 == v44 )
                  *(_DWORD *)(v14 + 24) &= 0xFFFFFFFu;
              }
            }
            else
            {
              *(IN_ADDR *)(v14 + 4) = *v12;
              *(_WORD *)v14 = 2;
              *(_WORD *)(v14 + 2) = v13;
              *(_QWORD *)(v14 + 8) = 0LL;
            }
            v15 = *(unsigned __int16 *)(SpinLock[3] + 24);
            if ( (unsigned int)v15 >= 0x23 )
              v16 = 0;
            else
              v16 = sockaddr_size[v15];
            v17 = 0;
            a2[9] = v16;
          }
        }
        else
        {
          v17 = -1073741255;
        }
        KeReleaseSpinLock(SpinLock, v7);
        return v17;
      case 24:
        if ( a2[5] < 8uLL )
          return (unsigned int)-1073741306;
        v49 = a2[4];
        v50 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *a2, v50, v49);
      case 32:
        if ( a2[7] < 8uLL )
          return (unsigned int)-1073741306;
        v46 = a2[6];
        v47 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)TcpQuerySecurityEndpoint(SpinLock, *a2, v47, v46);
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          v45 = a2[6];
          v17 = 0;
          *(_OWORD *)v45 = 0LL;
          *(_OWORD *)(v45 + 16) = 0LL;
          *(_OWORD *)(v45 + 32) = 0LL;
          *(_QWORD *)(v45 + 48) = 0LL;
          a2[9] = 56LL;
          return v17;
        }
        return (unsigned int)-1073741306;
      default:
        return (unsigned int)-1073741637;
    }
  }
  v19 = a2[5];
  v20 = *(unsigned __int16 *)(SpinLock[3] + 24);
  if ( v19 && (v21 = (__int16 *)a2[4]) != 0LL )
  {
    v22 = *v21;
    if ( *v21 != 2 && v22 != 23 )
      return (unsigned int)-1073741305;
    v23 = 28LL;
    if ( v22 != 23 )
      v23 = 16LL;
    if ( v19 < v23 )
      return (unsigned int)-1073741305;
    if ( (unsigned int)v20 >= 0x23 )
      v24 = 0;
    else
      v24 = sockaddr_size[v20];
    if ( v19 < v24 )
      return (unsigned int)-1073741306;
    v17 = 0;
  }
  else
  {
    v17 = -1073741306;
  }
  if ( (v17 & 0x80000000) == 0 )
  {
    v25 = (__int128 *)a2[4];
    v26 = a2[1];
    v27 = TcpEndpointWorkQueueContextPool;
    a2[9] = 0LL;
    v28 = *a2;
    v29 = FsbAllocate(v27);
    v30 = (_QWORD *)v29;
    if ( v29 )
    {
      *(_QWORD *)(v29 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      *(_QWORD *)(v29 + 16) = v28;
      *(_QWORD *)(v29 + 24) = v26;
      v31 = *v25;
      if ( *(_WORD *)v25 == 2 )
      {
        *(_OWORD *)(v29 + 52) = v31;
      }
      else
      {
        *(_OWORD *)(v29 + 52) = v31;
        *(_QWORD *)(v29 + 68) = *((_QWORD *)v25 + 2);
        *(_DWORD *)(v29 + 76) = *((_DWORD *)v25 + 6);
      }
      *(_WORD *)(v29 + 80) = 0;
      *(_QWORD *)(v29 + 88) = 0LL;
      v17 = 259;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v29);
      }
      else
      {
        *(_QWORD *)v29 = 0LL;
        do
        {
          v32 = v30;
          v30 = (_QWORD *)*v30;
          v33 = v32[1];
          v57 = v33;
          KeWaitForSingleObject((PVOID)(v33 + 248), Executive, 0, 0, 0LL);
          v34 = (ADDRESS_FAMILY *)v32 + 26;
          if ( *((_WORD *)v32 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v32 + 60)) )
          {
            v52 = *((_WORD *)v32 + 27);
            *((_DWORD *)v32 + 14) = *((_DWORD *)v32 + 18);
            *v34 = 2;
            *((_WORD *)v32 + 27) = v52;
            *(_QWORD *)((char *)v32 + 60) = 0LL;
            *((_BYTE *)v32 + 81) = 1;
          }
          v58.m128i_i64[0] = *(_QWORD *)(v33 + 72);
          v35 = AleInspectBindRequest(
                  v58.m128i_i32[0],
                  (unsigned int)TcpBindEndpointRequestInspectComplete,
                  (_DWORD)v32,
                  (int)v32 + 52,
                  (__int64)(v32 + 11),
                  (__int64)(v32 + 10));
          v56 = v35;
          if ( dword_1C01FED64 == 1 )
          {
            v59 = 0LL;
            if ( (byte_1C0206DAB & 0x10) != 0 )
            {
              LODWORD(v55) = v35;
              v59 = v57;
              McTemplateK0ppqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&INET_INSPECT,
                (unsigned int)&v59,
                v57,
                v58.m128i_i8[0],
                20,
                v35 >= 0,
                v55);
            }
          }
          if ( v35 < 0 )
          {
            v53 = KfRaiseIrql(2u);
            LOBYTE(v54) = SOCKADDR_SIZE(*v34);
            TcpRecentFailureTrace(v54, (char *)v32 + 52, 0LL, 0LL, *(_QWORD *)(v57 + 32), v56, 0, 2);
            KeLowerIrql(v53);
            v35 = v56;
          }
          if ( v35 != 259 )
          {
            LOBYTE(v36) = *((_BYTE *)v32 + 80);
            TcpBindEndpointRequestInspectComplete(v32, (unsigned int)v35, v36, (char *)v32 + 52, v32[11]);
          }
        }
        while ( v30 );
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v17;
}
