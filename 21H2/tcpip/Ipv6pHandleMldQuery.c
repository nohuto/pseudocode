/*
 * XREFs of Ipv6pHandleMldQuery @ 0x1C019B67C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0033770 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6AddressScope @ 0x1C007BED0 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174744 (IppProcessMulticastDiscoveryQuery.c)
 */

void __fastcall Ipv6pHandleMldQuery(__int64 a1)
{
  __int64 v1; // rsi
  void *v2; // r14
  __int64 v4; // rax
  __int64 v5; // rdi
  struct _NET_BUFFER *v6; // rbp
  unsigned int DataLength; // r8d
  __int64 v8; // rdx
  __int64 v9; // r13
  _WORD *DataBuffer; // rax
  int v11; // r12d
  int v12; // edi
  unsigned __int64 v13; // r13
  int v14; // r15d
  _WORD *v15; // rax
  _WORD *v16; // rdx
  ULONG v17; // edi
  unsigned int v18; // eax
  int v19; // eax
  PVOID v20; // rsi
  PVOID PoolWithTag; // rax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-58h]
  __int128 Storage; // [rsp+38h] [rbp-50h] BYREF
  __int64 v26; // [rsp+48h] [rbp-40h]
  int v27; // [rsp+50h] [rbp-38h]

  v1 = 0LL;
  v2 = 0LL;
  Storage = 0LL;
  v26 = 0LL;
  v27 = 0;
  if ( (*(_BYTE *)(a1 + 177) & 2) == 0 || *(_BYTE *)(*(_QWORD *)(a1 + 272) + 7LL) != 1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
LABEL_3:
    *(_DWORD *)(v4 + 140) = -1073741285;
    return;
  }
  v5 = *(_QWORD *)(a1 + 8);
  if ( (unsigned int)Ipv6AddressScope(*(__m128i **)(a1 + 24)) != 2 )
  {
    *(_DWORD *)(v5 + 140) = -1073741285;
    return;
  }
  v6 = *(struct _NET_BUFFER **)(v5 + 8);
  DataLength = v6->DataLength;
  if ( DataLength != 24 && DataLength < 0x1C )
  {
    v8 = v5;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_74efe4b2d260314090ff28fb168876dc_Traceguids,
        DataLength);
      v8 = *(_QWORD *)(a1 + 8);
    }
    *(_DWORD *)(v8 + 140) = -1073741285;
    return;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
  v24 = v9;
  if ( DataLength == 24 )
  {
    DataBuffer = NdisGetDataBuffer(v6, 0x18u, &Storage, 2u, 0);
    v11 = 0;
    v12 = 2;
    v13 = (unsigned __int64)(DataBuffer + 4);
    v14 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    goto LABEL_33;
  }
  v15 = NdisGetDataBuffer(v6, 0x1Cu, &Storage, 2u, 0);
  v16 = v15;
  v11 = (unsigned __int16)__ROR2__(v15[13], 8);
  v17 = 16 * v11 + 28;
  if ( v6->DataLength < v17 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    goto LABEL_3;
  }
  v18 = (unsigned __int16)v15[2];
  if ( (v18 & 0x80u) != 0 )
    v14 = ((*((unsigned __int8 *)v16 + 5) + ((v18 & 0xF) << 8)) | 0x1000) << (((v18 >> 4) & 7) + 3);
  else
    v14 = (unsigned __int16)__ROR2__(v18, 8);
  v19 = v16[12] & 7;
  if ( (v16[12] & 7) == 0 )
    v19 = 2;
  *(_DWORD *)(v9 + 776) = v19;
  v13 = (unsigned __int64)(v16 + 4);
  if ( !v11 )
  {
LABEL_32:
    v12 = 3;
LABEL_33:
    v23 = memcmp((const void *)v13, &in6addr_any, 0x10uLL);
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                 v24,
                                                 v12,
                                                 (char *)(v13 & -(__int64)(v23 != 0)),
                                                 v11,
                                                 v1,
                                                 v14);
    if ( v2 )
      ExFreePoolWithTag(v2, 0);
    return;
  }
  v20 = NdisGetDataBuffer(v6, v17, 0LL, 1u, 0);
  if ( v20 )
  {
LABEL_31:
    v1 = (__int64)v20 + 28;
    goto LABEL_32;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x66623649u);
  v2 = PoolWithTag;
  if ( PoolWithTag )
  {
    v20 = NdisGetDataBuffer(v6, v17, PoolWithTag, 1u, 0);
    goto LABEL_31;
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v22,
      L"MLD source list (IPNG)");
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741670;
}
