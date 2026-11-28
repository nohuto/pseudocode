/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C005BC20
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005B860 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C0001E58 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetInheritSessionInformationAf @ 0x1C0020638 (InetInheritSessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007D9E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C008F3AC (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F587C (InetResolveSockAddrPairToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101AC8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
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
  __int64 v25; // rdx
  unsigned int v26; // ebx
  BOOLEAN v28; // al
  __int16 v29; // r11
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // r8
  __int64 v33; // rax
  ADDRESS_FAMILY *v34; // r10
  UCHAR v35; // al
  int v36; // edx
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // r11
  int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // xmm1_8
  __int64 v45; // rdx
  _QWORD *v46; // rdi
  __int64 v47; // rax
  _QWORD *v48; // rcx
  __int64 v49; // r10
  KIRQL v50; // di
  __int64 v51; // rcx
  int v52; // edx
  bool v53; // zf
  ADDRESS_FAMILY *v54; // r8
  ADDRESS_FAMILY *v55; // r10
  UCHAR v56; // al
  int v57; // edx
  __int64 v58; // r8
  __int64 v59; // r10
  int v60; // r8d
  __int64 v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // xmm1_8
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rcx
  int v68; // edx
  __int64 v69; // rax
  _QWORD *v70; // rcx
  char v71[4]; // [rsp+70h] [rbp-90h] BYREF
  int v72; // [rsp+74h] [rbp-8Ch]
  __int64 v73; // [rsp+78h] [rbp-88h]
  int *v74; // [rsp+80h] [rbp-80h]
  __int64 v75; // [rsp+88h] [rbp-78h]
  __int128 v76; // [rsp+90h] [rbp-70h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h]
  int v78; // [rsp+A8h] [rbp-58h]
  __int64 v79; // [rsp+B0h] [rbp-50h]
  __int64 *v80; // [rsp+B8h] [rbp-48h]
  __int64 v81; // [rsp+C0h] [rbp-40h]
  _QWORD v82[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v83; // [rsp+170h] [rbp+70h] BYREF
  __int64 v84; // [rsp+178h] [rbp+78h]

  v83 = (_QWORD *)a2;
  v2 = 0LL;
  v77 = 0LL;
  v78 = 0;
  v4 = *(_QWORD *)(a1 + 568);
  v71[0] = 0;
  v76 = 0LL;
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 568) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL) + 104LL);
    v39 = *(_QWORD *)(a1 + 568);
    if ( (*(_DWORD *)(*(_QWORD *)(v39 + 72) + 28LL) & 8) != 0 )
    {
      if ( *(_WORD *)(v39 + 156) == 23 )
      {
        v40 = *(_DWORD *)(v39 + 180);
        v41 = 164LL;
      }
      else
      {
        v40 = 0;
        v41 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v76, (const IN_ADDR *)(v39 + v41), v40, *(_WORD *)(v39 + 158));
      v42 = *(_QWORD *)(a1 + 568);
      v43 = v78;
      v44 = v77;
      *(_OWORD *)(v42 + 156) = v76;
      *(_QWORD *)(v42 + 172) = v44;
      *(_DWORD *)(v42 + 180) = v43;
      v39 = *(_QWORD *)(a1 + 568);
    }
    v45 = *(_QWORD *)(v39 + 72);
    v46 = (_QWORD *)(a1 + 768);
    v26 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v45 + 112),
            *(_QWORD *)(v39 + 224),
            *(_QWORD *)(v39 + 216),
            *(_QWORD *)(v45 + 96),
            (*(_DWORD *)(v45 + 28) & 8) != 0,
            v39 + 156,
            *(_QWORD *)(a1 + 768),
            v45 + 272,
            *(_QWORD *)(v45 + 40),
            v39 + 200,
            a2);
    if ( (v26 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
        return v26;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 264LL))(*v46);
      v47 = *(_QWORD *)(a1 + 568);
      v48 = *(_QWORD **)(v47 + 72);
      v49 = *(_QWORD *)(v47 + 200);
      if ( v48[5] == v49 )
      {
        v2 = v48[34];
      }
      else if ( v49 == v48[37] )
      {
        v2 = v48[36];
      }
      goto LABEL_100;
    }
    if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      return v26;
    v50 = KfRaiseIrql(2u);
    v51 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 72LL);
    v52 = *(_DWORD *)(v51 + 28) >> 3;
    LOBYTE(v52) = (*(_DWORD *)(v51 + 28) & 8) != 0;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v51 + 40), v52, *(_QWORD *)(v51 + 96), *(_WORD *)(v51 + 114));
    v53 = dword_1C01FECA4 == 1;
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
        v60 = *(_DWORD *)(v8 + 180);
        v61 = 164LL;
      }
      else
      {
        v60 = 0;
        v61 = 160LL;
      }
      IN6ADDR_SETV4MAPPED((__int64)&v76, (const IN_ADDR *)(v8 + v61), v60, *(_WORD *)(v8 + 158));
      v62 = *(_QWORD *)(a1 + 568);
      v63 = v78;
      v64 = v77;
      *(_OWORD *)(v62 + 156) = v76;
      *(_QWORD *)(v62 + 172) = v64;
      *(_DWORD *)(v62 + 180) = v63;
      v8 = *(_QWORD *)(a1 + 568);
    }
    v9 = *(_QWORD *)(v8 + 64);
    v10 = (__int16 *)(v8 + 156);
    v11 = *(_QWORD *)(a1 + 768);
    v12 = 0LL;
    v13 = *(_QWORD *)(v8 + 216);
    v73 = v11;
    v14 = (__int64 *)(v9 + 200);
    v15 = *(_DWORD *)(v9 + 12);
    v79 = *(_QWORD *)(v9 + 24);
    v16 = v15 & 8;
    v81 = *(_QWORD *)(v9 + 88);
    v17 = *(int **)(v8 + 224);
    v72 = v16;
    v80 = (__int64 *)(v9 + 200);
    v75 = v13;
    v74 = v17;
    if ( !v17 )
    {
      v26 = -1073741808;
      goto LABEL_94;
    }
    v18 = *(_WORD *)(v9 + 104);
    if ( v18 )
    {
      v19 = v16 != 0;
      if ( !v16 )
      {
        if ( v18 != *v10
          || v18 == 23 && (*v10 != 23 ? (v28 = 0) : (v28 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 164))), v28) )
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
    v29 = *v10;
    if ( *v10 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 164)) )
    {
      if ( v19 )
      {
        v65 = v13;
      }
      else
      {
        v65 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
        v11 = v73;
        v14 = v80;
      }
      *(_QWORD *)(v8 + 200) = v65;
      v30 = 16LL;
      v31 = 20LL;
    }
    else
    {
      if ( v19 || *(_WORD *)(v13 + 24) != v29 )
      {
        *(_QWORD *)(v8 + 200) = 0LL;
LABEL_47:
        v16 = v72;
LABEL_14:
        v22 = *(_QWORD *)(v8 + 200);
        if ( v22 )
        {
          v72 = *v74;
          if ( v16 || v75 != v22 )
            v74 = 0LL;
          if ( v11 )
          {
            if ( v75 == v22 )
              goto LABEL_22;
          }
          else if ( !v14 )
          {
            goto LABEL_89;
          }
          if ( v79 == v22 )
          {
            v23 = *v14;
LABEL_21:
            v73 = v23;
LABEL_22:
            if ( *v10 == 23 )
              v24 = *(_DWORD *)(v8 + 180);
            else
              v24 = 0;
            memset(v82, 0, 0x98uLL);
            v82[2] = v73;
            LODWORD(v82[3]) = 0;
            v82[4] = 0LL;
            LODWORD(v82[7]) = v24;
            v82[8] = v12;
            if ( v74 )
              v82[0] = v74;
            else
              LODWORD(v82[1]) = v72;
            if ( v81 )
            {
              v82[9] = v81;
            }
            else
            {
              v82[11] = 0LL;
              LODWORD(v82[10]) = scopeid_unspecified;
            }
            v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v22 + 48) + 64LL))(
                    *(_QWORD *)(v22 + 40),
                    v82);
            *v83 = v82[15];
            if ( (v26 & 0x80000000) == 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a1 + 568) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 568) + 200LL) )
                return v26;
              v46 = (_QWORD *)(a1 + 768);
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 264LL))(*(_QWORD *)(a1 + 768));
              v69 = *(_QWORD *)(a1 + 568);
              v70 = *(_QWORD **)(v69 + 64);
              v49 = *(_QWORD *)(v69 + 200);
              if ( v70[3] == v49 )
              {
                v2 = v70[25];
              }
              else if ( v49 == v70[28] )
              {
                v2 = v70[27];
              }
LABEL_100:
              InetInheritSessionInformationAf(v49, v2, v46, v71);
              *(_DWORD *)(a1 + 692) ^= (*(_DWORD *)(a1 + 692) ^ ((unsigned __int8)v71[0] << 18)) & 0x40000;
              return v26;
            }
            v66 = *(_QWORD *)(v8 + 200);
            if ( v66 != v75 )
              InetDereferenceAf(v66, v25);
            goto LABEL_94;
          }
          if ( v22 == v14[3] )
          {
            v23 = v14[2];
            goto LABEL_21;
          }
LABEL_89:
          v73 = 0LL;
          goto LABEL_22;
        }
        v26 = -1073741305;
LABEL_94:
        if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
          return v26;
        v50 = KfRaiseIrql(2u);
        v67 = *(_QWORD *)(*(_QWORD *)(a1 + 568) + 64LL);
        v68 = *(_DWORD *)(v67 + 12) >> 3;
        LOBYTE(v68) = (*(_DWORD *)(v67 + 12) & 8) != 0;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v67 + 24), v68, *(_QWORD *)(v67 + 88), *(_WORD *)(v67 + 106));
        v53 = dword_1C01FECA4 == 1;
LABEL_68:
        if ( v53
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v54 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 568) + 156LL);
          v84 = 0LL;
          v83 = (_QWORD *)a1;
          SOCKADDR_SIZE(*v54);
          v56 = SOCKADDR_SIZE(*v55);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
            (unsigned int)&v83,
            v56,
            v59,
            v57,
            v58,
            v26,
            0,
            0,
            a1,
            0);
        }
        KeLowerIrql(v50);
        return v26;
      }
      v30 = 4LL;
      *(_QWORD *)(v8 + 200) = v13;
      v31 = 8LL;
    }
    if ( *v10 != 23 )
      v31 = v30;
    v12 = (char *)v10 + v31;
    goto LABEL_47;
  }
  *(_QWORD *)(v4 + 216) = 0LL;
  v32 = *(_QWORD *)(a1 + 568);
  v26 = InetResolveSockAddrPairToPathAndAf(
          (int)v32 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v32 + 224),
          *(_BYTE *)(a1 + 682) & 1,
          (SOCKADDR_IN6 *)(v32 + 128),
          v32 + 156,
          *(_QWORD *)(a1 + 768),
          0LL,
          0LL,
          v32 + 194,
          v32 + 240,
          v32 + 200,
          a2);
  if ( (v26 & 0x80000000) != 0
    && dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v33 = *(_QWORD *)(a1 + 568);
    v84 = 0LL;
    v83 = (_QWORD *)a1;
    SOCKADDR_SIZE(*(_WORD *)(v33 + 156));
    v35 = SOCKADDR_SIZE(*v34);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v83,
      v35,
      v38,
      v36,
      v37,
      v26,
      0,
      0,
      a1,
      0);
  }
  return v26;
}
