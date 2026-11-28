/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C000F990
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0025BF0 (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetInheritSessionInformationAf @ 0x1C0047C28 (InetInheritSessionInformationAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086648 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0098C1C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F410C (InetResolveSockAddrPairToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0100398 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // rax
  __int16 *v10; // rdi
  __int64 v11; // r8
  char *v12; // r13
  __int64 v13; // r15
  __int64 *v14; // r10
  int v15; // r11d
  int v16; // r11d
  int *v17; // rcx
  __int16 v18; // cx
  bool v19; // r9
  __int64 v20; // rax
  __int64 v21; // r13
  __int64 v22; // r15
  __int64 v23; // rax
  int v24; // ebx
  unsigned int v25; // ebx
  BOOLEAN v27; // al
  __int16 v28; // r11
  __int64 v29; // rax
  __int64 v30; // r13
  __int64 v31; // r8
  __int64 v32; // rax
  ADDRESS_FAMILY *v33; // r10
  UCHAR v34; // al
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r10
  __int64 v38; // r11
  int v39; // r8d
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // xmm1_8
  __int64 v44; // rdx
  _QWORD *v45; // rdi
  __int64 v46; // rax
  _QWORD *v47; // rcx
  __int64 v48; // r10
  KIRQL v49; // di
  __int64 v50; // rcx
  __int64 v51; // rdx
  bool v52; // zf
  ADDRESS_FAMILY *v53; // r8
  ADDRESS_FAMILY *v54; // r10
  UCHAR v55; // al
  int v56; // edx
  __int64 v57; // r8
  __int64 v58; // r10
  int v59; // r8d
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // xmm1_8
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rax
  _QWORD *v69; // rcx
  char v70[4]; // [rsp+70h] [rbp-90h] BYREF
  int v71; // [rsp+74h] [rbp-8Ch]
  __int64 v72; // [rsp+78h] [rbp-88h]
  int *v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  __int128 v75; // [rsp+90h] [rbp-70h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h]
  int v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  __int64 *v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  _QWORD v81[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v82; // [rsp+170h] [rbp+70h] BYREF
  __int64 v83; // [rsp+178h] [rbp+78h]

  v82 = (_QWORD *)a2;
  v2 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v4 = *(_QWORD *)(a1 + 568);
  v70[0] = 0;
  v75 = 0LL;
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 104LL);
    v38 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v38 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v38 + 156) == 23 )
      {
        v39 = *(_DWORD *)(v38 + 180);
        v40 = 164LL;
      }
      else
      {
        v39 = 0;
        v40 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v75, (const IN_ADDR *)(v38 + v40), v39, *(_WORD *)(v38 + 158));
      v41 = *(_QWORD *)(a1 + 568);
      v42 = v77;
      v43 = v76;
      *(_OWORD *)(v41 + 156) = v75;
      *(_QWORD *)(v41 + 172) = v43;
      *(_DWORD *)(v41 + 180) = v42;
      v38 = *(_QWORD *)(a1 + 568);
    }
    v44 = *(_QWORD *)(v38 + 72);
    v45 = (_QWORD *)(a1 + 768);
    v25 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v44 + 112),
            *(_QWORD *)(v38 + 224),
            *(_QWORD *)(v38 + 216),
            *(_QWORD *)(v44 + 96),
            (*(_DWORD *)(v44 + 28) & 8) != 0,
            v38 + 156,
            *(_QWORD *)(a1 + 768),
            v44 + 272,
            *(_QWORD *)(v44 + 40),
            v38 + 200,
            a2);
    if ( (v25 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
        return v25;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 264LL))(*v45);
      v46 = *(_QWORD *)(a1 + 568);
      v47 = *(_QWORD **)(v46 + 72);
      v48 = *(_QWORD *)(v46 + 200);
      if ( v47[5] == v48 )
      {
        v2 = v47[34];
      }
      else if ( v48 == v47[37] )
      {
        v2 = v47[36];
      }
      goto LABEL_100;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v25;
    v49 = KfRaiseIrql(2u);
    v50 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL);
    v51 = *(_DWORD *)(v50 + 28) >> 3;
    LOBYTE(v51) = (*(_DWORD *)(v50 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(v50 + 40),
      v51,
      *(_QWORD *)(v50 + 96),
      *(unsigned __int16 *)(v50 + 114));
    v52 = dword_1C01FED64 == 1;
    goto LABEL_68;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v8 + 156) == 23 )
      {
        v59 = *(_DWORD *)(v8 + 180);
        v60 = 164LL;
      }
      else
      {
        v59 = 0;
        v60 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v75, (const IN_ADDR *)(v8 + v60), v59, *(_WORD *)(v8 + 158));
      v61 = *(_QWORD *)(a1 + 568);
      v62 = v77;
      v63 = v76;
      *(_OWORD *)(v61 + 156) = v75;
      *(_QWORD *)(v61 + 172) = v63;
      *(_DWORD *)(v61 + 180) = v62;
      v8 = *(_QWORD *)(a1 + 568);
    }
    v9 = *(_QWORD *)(v8 + 64);
    v10 = (__int16 *)(v8 + 156);
    v11 = *(_QWORD *)(a1 + 768);
    v12 = 0LL;
    v13 = *(_QWORD *)(v8 + 216);
    v72 = v11;
    v14 = (__int64 *)(v9 + 200);
    v15 = *(_DWORD *)(v9 + 12);
    v78 = *(_QWORD *)(v9 + 24);
    v16 = v15 & 8;
    v80 = *(_QWORD *)(v9 + 88);
    v17 = *(int **)(v8 + 224);
    v71 = v16;
    v79 = (__int64 *)(v9 + 200);
    v74 = v13;
    v73 = v17;
    if ( !v17 )
    {
      v25 = -1073741808;
      goto LABEL_94;
    }
    v18 = *(_WORD *)(v9 + 104);
    if ( v18 )
    {
      v19 = v16 != 0;
      if ( !v16 )
      {
        if ( v18 != *v10
          || v18 == 23 && (*v10 != 23 ? (v27 = 0) : (v27 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 164))), v27) )
        {
          v20 = 0LL;
        }
        else
        {
          v20 = v13;
        }
        *(_QWORD *)(v8 + 200) = v20;
        v21 = 4LL;
        if ( *v10 != 23 )
          v21 = 2LL;
        v12 = (char *)&v10[v21];
        goto LABEL_14;
      }
    }
    else
    {
      v19 = v16 != 0;
    }
    v28 = *v10;
    if ( *v10 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 164)) )
    {
      if ( v19 )
      {
        v64 = v13;
      }
      else
      {
        v64 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
        v11 = v72;
        v14 = v79;
      }
      *(_QWORD *)(v8 + 200) = v64;
      v29 = 16LL;
      v30 = 20LL;
    }
    else
    {
      if ( v19 || *(_WORD *)(v13 + 24) != v28 )
      {
        *(_QWORD *)(v8 + 200) = 0LL;
LABEL_47:
        v16 = v71;
LABEL_14:
        v22 = *(_QWORD *)(v8 + 200);
        if ( v22 )
        {
          v71 = *v73;
          if ( v16 || v74 != v22 )
            v73 = 0LL;
          if ( v11 )
          {
            if ( v74 == v22 )
              goto LABEL_22;
          }
          else if ( !v14 )
          {
            goto LABEL_89;
          }
          if ( v78 == v22 )
          {
            v23 = *v14;
LABEL_21:
            v72 = v23;
LABEL_22:
            if ( *v10 == 23 )
              v24 = *(_DWORD *)(v8 + 180);
            else
              v24 = 0;
            memset(v81, 0, 0x98uLL);
            v81[2] = v72;
            LODWORD(v81[3]) = 0;
            v81[4] = 0LL;
            LODWORD(v81[7]) = v24;
            v81[8] = v12;
            if ( v73 )
              v81[0] = v73;
            else
              LODWORD(v81[1]) = v71;
            if ( v80 )
            {
              v81[9] = v80;
            }
            else
            {
              v81[11] = 0LL;
              LODWORD(v81[10]) = scopeid_unspecified;
            }
            v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v22 + 48) + 64LL))(
                    *(_QWORD *)(v22 + 40),
                    v81);
            *v82 = v81[15];
            if ( (v25 & 0x80000000) == 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
                return v25;
              v45 = (_QWORD *)(a1 + 768);
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 264LL))(*(_QWORD *)(a1 + 768));
              v68 = *(_QWORD *)(a1 + 568);
              v69 = *(_QWORD **)(v68 + 64);
              v48 = *(_QWORD *)(v68 + 200);
              if ( v69[3] == v48 )
              {
                v2 = v69[25];
              }
              else if ( v48 == v69[28] )
              {
                v2 = v69[27];
              }
LABEL_100:
              InetInheritSessionInformationAf(v48, v2, v45, v70);
              *(_DWORD *)(a1 + 692) ^= (*(_DWORD *)(a1 + 692) ^ ((unsigned __int8)v70[0] << 18)) & 0x40000;
              return v25;
            }
            v65 = *(_QWORD *)(v8 + 200);
            if ( v65 != v74 )
              InetDereferenceAf(v65);
            goto LABEL_94;
          }
          if ( v22 == v14[3] )
          {
            v23 = v14[2];
            goto LABEL_21;
          }
LABEL_89:
          v72 = 0LL;
          goto LABEL_22;
        }
        v25 = -1073741305;
LABEL_94:
        if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
          return v25;
        v49 = KfRaiseIrql(2u);
        v66 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL);
        v67 = *(_DWORD *)(v66 + 12) >> 3;
        LOBYTE(v67) = (*(_DWORD *)(v66 + 12) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v66 + 24),
          v67,
          *(_QWORD *)(v66 + 88),
          *(unsigned __int16 *)(v66 + 106));
        v52 = dword_1C01FED64 == 1;
LABEL_68:
        if ( v52
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v53 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 568) + 156LL);
          v83 = 0LL;
          v82 = (_QWORD *)a1;
          SOCKADDR_SIZE(*v53);
          v55 = SOCKADDR_SIZE(*v54);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
            (unsigned int)&v82,
            v55,
            v58,
            v56,
            v57,
            v25,
            0,
            0,
            a1,
            0);
        }
        KeLowerIrql(v49);
        return v25;
      }
      v29 = 4LL;
      *(_QWORD *)(v8 + 200) = v13;
      v30 = 8LL;
    }
    if ( *v10 != 23 )
      v30 = v29;
    v12 = (char *)v10 + v30;
    goto LABEL_47;
  }
  *(_QWORD *)(v4 + 216) = 0LL;
  v31 = *(_QWORD *)(a1 + 568);
  v25 = InetResolveSockAddrPairToPathAndAf(
          (int)v31 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v31 + 224),
          *(_BYTE *)(a1 + 682) & 1,
          (SOCKADDR_IN6 *)(v31 + 128),
          v31 + 156,
          *(_QWORD *)(a1 + 768),
          0LL,
          0LL,
          v31 + 194,
          v31 + 240,
          v31 + 200,
          a2);
  if ( (v25 & 0x80000000) != 0
    && dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v32 = *(_QWORD *)(a1 + 568);
    v83 = 0LL;
    v82 = (_QWORD *)a1;
    SOCKADDR_SIZE(*(_WORD *)(v32 + 156));
    v34 = SOCKADDR_SIZE(*v33);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v82,
      v34,
      v37,
      v35,
      v36,
      v25,
      0,
      0,
      a1,
      0);
  }
  return v25;
}
