/*
 * XREFs of IppBatchSendPacket @ 0x1C016A1D4
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C0099F54 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetMtuFromNextHop @ 0x1C015BC30 (IppGetMtuFromNextHop.c)
 *     IppBatchDpcSendWorker @ 0x1C0169F70 (IppBatchDpcSendWorker.c)
 *     IpSecGetSessionInformation @ 0x1C023ADD8 (IpSecGetSessionInformation.c)
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v4; // r10
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned int v8; // r11d
  char v9; // r15
  unsigned __int16 *v10; // r12
  int v12; // r8d
  __int64 v13; // r13
  __int64 v14; // rdi
  int v15; // esi
  __int64 v16; // rax
  int MtuFromNextHop; // eax
  __int64 result; // rax
  char *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rax
  _DWORD *v26; // rbx
  int v27; // [rsp+28h] [rbp-49h]
  int v28; // [rsp+30h] [rbp-41h]
  char v29; // [rsp+58h] [rbp-19h]
  unsigned int v31; // [rsp+5Ch] [rbp-15h] BYREF
  _BYTE v32[4]; // [rsp+60h] [rbp-11h] BYREF
  char v33; // [rsp+64h] [rbp-Dh] BYREF
  __int128 v34; // [rsp+70h] [rbp-1h] BYREF
  __int128 v35; // [rsp+80h] [rbp+Fh]
  __int64 v36; // [rsp+90h] [rbp+1Fh]
  int v37; // [rsp+98h] [rbp+27h]

  v4 = *(_QWORD *)(a1 + 208);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v29 = a4;
  v10 = *(unsigned __int16 **)(v4 + 8);
  v12 = *(_DWORD *)(v6 + 136) & 0x400000;
  v13 = *(_QWORD *)(*(_QWORD *)v10 + 40LL);
  if ( !IppBatchPerProcState )
    return 3221225626LL;
  if ( *(_DWORD *)v4 != 1701736521
    || *(unsigned __int16 **)(*(_QWORD *)(a1 + 216) + 8LL) != v10
    || *(_DWORD *)(a1 + 248) != 1 )
  {
    return 3221225659LL;
  }
  v14 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 )
  {
    if ( v12 )
    {
      v31 = 0;
      v36 = 0LL;
      v37 = 0;
      v15 = 0;
      v16 = *(_QWORD *)(a1 + 200);
      v34 = 0LL;
      v35 = 0LL;
      if ( v16 )
        MtuFromNextHop = *(_DWORD *)(v16 + 92);
      else
        MtuFromNextHop = IppGetMtuFromNextHop(v4);
      result = IpSecGetSessionInformation(
                 v6,
                 a1,
                 0,
                 0,
                 (__int64)v10,
                 MtuFromNextHop,
                 v4,
                 (__int64)&v34,
                 (__int64)&v31,
                 (__int64)v32);
      if ( (int)result < 0 || (_DWORD)result == 259 )
        return result;
      if ( v31 )
      {
        v19 = &v33;
        v20 = v31;
        do
        {
          v15 += *(_DWORD *)v19;
          v19 += 8;
          --v20;
        }
        while ( v20 );
      }
      v8 = v35;
      v7 = v15 + v10[65] + (unsigned int)*(unsigned __int16 *)(v13 + 40);
      v9 = BYTE12(v35);
    }
    LOBYTE(v28) = 0;
    LOBYTE(v27) = 1;
    v21 = NetioAllocateAndReferenceVacantNetBufferList(v6, v7, v8, 0LL, v27, v28);
    v23 = v21;
    if ( !v21 )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v22,
          L"NBL clone for send batching (IPNG)");
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v21, v6);
    LOBYTE(v24) = 1;
    NetioDereferenceNetBufferList(v6, v24);
    a4 = v29;
    *(_QWORD *)(a1 + 8) = v23;
    if ( v9 )
    {
      v25 = *(_QWORD *)(a1 + 200);
      if ( v25 )
      {
        *(_QWORD *)(v23 + 208) = *(unsigned int *)(v25 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 184LL);
      }
      else
      {
        *(_QWORD *)(v23 + 208) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
  }
  if ( *(char **)(*(_QWORD *)(a1 + 192) + 40LL) == Ipv4Global )
    v26 = *(_DWORD **)(v14 + 80);
  else
    v26 = *(_DWORD **)(v14 + 88);
  if ( a4 || *v26 >= (unsigned int)IppMaxBatchSize )
  {
    IppBatchDpcSendWorker(v14, v7, v12);
  }
  else if ( !*(_BYTE *)v14 && !a3 )
  {
    KeInsertQueueDpc((PRKDPC)(v14 + 8), 0LL, 0LL);
    *(_BYTE *)v14 = 1;
  }
  ++*v26;
  return 0LL;
}
