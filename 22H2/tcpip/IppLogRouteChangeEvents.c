/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C0157568
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C003189C (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1C0155A28 (IppDeleteUnicastRoute.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C01595F8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00A1DF8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer @ 0x1C0159C94 (McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  char *v5; // rbp
  int v6; // esi
  int v7; // r15d
  _BYTE *v8; // r12
  char v9; // r14
  char v10; // r13
  __int64 v11; // rax
  char v13; // [rsp+B0h] [rbp-D8h]
  _OWORD v15[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v17[80]; // [rsp+F0h] [rbp-98h] BYREF

  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  memset(v17, 0, 0x48uLL);
  v5 = 0LL;
  v13 = 4;
  v6 = 0;
  LOBYTE(v7) = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( *(char **)(a2 + 40) == Ipv4Global )
  {
    LODWORD(v11) = IppGetRouteKeyUnderLock(a3, (__int64)v15);
    if ( (int)v11 >= 0 )
    {
      v10 = BYTE4(v15[0]);
      v5 = (char *)&v16 + 8;
      v9 = BYTE8(v15[0]);
      v7 = *(_DWORD *)(a3 + 160);
    }
  }
  else
  {
    v13 = 6;
    LODWORD(v11) = IppGetRouteKeyUnderLock(a3, (__int64)v17);
    if ( (int)v11 >= 0 )
    {
      v9 = v17[20];
      v8 = &v17[4];
      v5 = (char *)(a3 + 160);
      v6 = 16;
    }
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( dword_1C01FED64 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 412) & 2) != 0) )
        {
          if ( (byte_1C0206DA4 & 0x40) != 0 )
            LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
                            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&IP_ROUTE_DELETED,
                            0,
                            a3,
                            *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                            v6,
                            v6,
                            *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                            v9,
                            (__int64)v8,
                            (__int64)v5,
                            0,
                            0,
                            0,
                            0,
                            0,
                            0,
                            0,
                            v10,
                            v7,
                            v13);
        }
      }
    }
    else if ( dword_1C01FED64 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 412) & 2) != 0) )
      {
        LOBYTE(v11) = byte_1C0206DA4;
        if ( byte_1C0206DA4 < 0 )
          LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
                          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&IP_ROUTE_PROPERTY_CHANGE,
                          *(_QWORD *)(a2 + 40),
                          a3,
                          *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                          v6,
                          v6,
                          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                          v9,
                          (__int64)v8,
                          (__int64)v5,
                          *(_DWORD *)(a3 + 100),
                          *(_DWORD *)(a3 + 104),
                          *(_DWORD *)(a3 + 108),
                          *(_BYTE *)(a3 + 28) & 1,
                          (*(_BYTE *)(a3 + 28) & 8) != 0,
                          (*(_BYTE *)(a3 + 28) & 2) != 0,
                          (*(_BYTE *)(a3 + 28) & 4) != 0,
                          v10,
                          v7,
                          v13);
      }
    }
  }
  else if ( dword_1C01FED64 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 412) & 2) != 0) )
    {
      if ( (byte_1C0206DA4 & 0x40) != 0 )
        LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
                        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&IP_ROUTE_CREATED,
                        0,
                        a3,
                        *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                        v6,
                        v6,
                        *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                        v9,
                        (__int64)v8,
                        (__int64)v5,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v10,
                        v7,
                        v13);
    }
  }
  return v11;
}
