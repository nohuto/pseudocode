/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1C00F582C
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0063EE0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0104EE0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0035880 (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0035A94 (InetResolveSockAddrToAf.c)
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C007B6CC (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00877D8 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetJoinPathAf @ 0x1C009AC08 (InetJoinPathAf.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        __int16 *a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        __int16 *a10,
        bool *a11,
        __int64 *a12,
        _QWORD *a13)
{
  __int64 result; // rax
  __int16 *v14; // rbx
  bool *v15; // r12
  SOCKADDR_IN6 *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r9
  __int16 v19; // ax
  char v20; // r13
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 *v23; // rsi
  __int16 v24; // r8
  __int64 v25; // r14
  __int64 v26; // r8
  __int64 p_sin6_addr; // r8
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 v30; // r10
  __int64 v31; // r12
  int v32; // ecx
  int sin6_scope_id; // eax
  __int64 v34; // rdx
  int v35; // edi
  __int64 v36; // [rsp+60h] [rbp-48h] BYREF
  __int64 v37; // [rsp+68h] [rbp-40h]
  __int64 v38; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+B8h] [rbp+10h]
  int *v40; // [rsp+C0h] [rbp+18h]

  v40 = (int *)a3;
  v39 = a2;
  v38 = a1;
  LOBYTE(v38) = 0;
  v37 = 0LL;
  v36 = 0LL;
  if ( !a3 )
    return 3221225488LL;
  v14 = a10;
  v15 = a11;
  v16 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a2, a3, a4, a, a11, &v38, a10, &v36);
  v18 = 0LL;
  if ( (int)result >= 0 )
  {
    v19 = *v14;
    v20 = v38;
    if ( *v14 && !(_BYTE)v38 )
    {
      v21 = (__int64)a6;
      v22 = v36;
      if ( v19 != *a6 || v19 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
      {
        v23 = a12;
        *a12 = v18;
LABEL_25:
        if ( *v15 == (_BYTE)v18 )
        {
          p_sin6_addr = (__int64)&v16->sin6_addr;
          if ( v16->sin6_family != 23 )
            p_sin6_addr = (__int64)&v16->sin6_flowinfo;
        }
        else
        {
          p_sin6_addr = v18;
        }
        if ( *(_WORD *)v21 == 23 )
          v29 = v21 + 8;
        else
          v29 = v21 + 4;
        goto LABEL_33;
      }
LABEL_24:
      v23 = a12;
      *a12 = v22;
      goto LABEL_25;
    }
    v21 = (__int64)a6;
    v24 = *a6;
    if ( *a6 != 23 || !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
    {
      v22 = v36;
      if ( v20 || *(_WORD *)(v36 + 24) != v24 )
      {
        v23 = a12;
        p_sin6_addr = v18;
        v29 = v18;
        *a12 = v18;
LABEL_33:
        v30 = *v23;
        if ( *v23 )
        {
          v31 = (__int64)v40;
          if ( v20 || v22 != v30 )
            v31 = v18;
          if ( a7 )
          {
            if ( v22 == v30 )
            {
              v18 = a7;
            }
            else if ( a9 == v30 )
            {
              v18 = *a8;
            }
            else if ( v30 == a8[3] )
            {
              v18 = a8[2];
            }
          }
          else
          {
            v18 = v37;
          }
          if ( *(_WORD *)v21 == 23 )
            v32 = *(_DWORD *)(v21 + 24);
          else
            v32 = 0;
          if ( v16->sin6_family == 23 )
            sin6_scope_id = v16->sin6_scope_id;
          else
            sin6_scope_id = 0;
          v35 = InetJoinPathAf(v30, v31, *v40, 0LL, p_sin6_addr, sin6_scope_id, v29, v32, v18, 0LL, 0, a13);
          if ( v35 < 0 )
          {
            if ( *v23 != v22 )
              InetDereferenceAf(*v23, v34);
            if ( v22 != v39 )
              InetDereferenceAf(v22, v34);
          }
          return (unsigned int)v35;
        }
        else
        {
          if ( v22 != v39 )
            InetDereferenceAf(v22, v17);
          return 3221225991LL;
        }
      }
      goto LABEL_24;
    }
    v22 = v36;
    v25 = 20LL;
    if ( v20 )
    {
      v23 = a12;
      *a12 = v36;
      if ( *v15 == (_BYTE)v18 )
      {
        v26 = 20LL;
        if ( v16->sin6_family != 23 )
          v26 = 16LL;
        p_sin6_addr = (__int64)v16 + v26;
        goto LABEL_19;
      }
    }
    else
    {
      v28 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v23 = a12;
      v18 = 0LL;
      *a12 = v28;
    }
    p_sin6_addr = v18;
LABEL_19:
    if ( *(_WORD *)v21 != 23 )
      v25 = 16LL;
    v29 = v21 + v25;
    goto LABEL_33;
  }
  return result;
}
