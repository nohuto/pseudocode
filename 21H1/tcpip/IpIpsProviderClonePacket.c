/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C016E590
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C0170368 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_S @ 0x1C0136DD0 (WPP_SF_S.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C016E2A8 (IpIpsAcquireClientRundownProtection.c)
 *     WPP_SF_Sdd @ 0x1C01731A4 (WPP_SF_Sdd_ea_1C01731A4.c)
 *     WPP_SF_Sddd @ 0x1C0173248 (WPP_SF_Sddd_ea_1C0173248.c)
 *     WPP_SF_Sdddd @ 0x1C01732FC (WPP_SF_Sdddd.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7,
        struct _NET_BUFFER_LIST **a8)
{
  struct _NET_BUFFER_LIST *v8; // rbx
  PNET_BUFFER FirstNetBuffer; // r12
  PMDL v10; // rbp
  struct _NET_BUFFER_LIST **v11; // r15
  PVOID v13; // rax
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  int v15; // edx
  __int64 v16; // r8
  struct _NET_BUFFER_LIST *v17; // rdi
  PNET_BUFFER v18; // r13
  bool v19; // zf
  int v20; // r14d
  __int64 DataOffset; // r14
  __int64 DataLength; // r15
  unsigned int v23; // eax
  __int64 v24; // r12
  unsigned int v25; // ecx
  PMDL v26; // rax
  __int64 v27; // r8
  char *MappedSystemVa; // rax
  PDEVICE_OBJECT v29; // rcx
  unsigned __int16 v30; // dx
  ULONG v31; // eax
  __int64 v32; // rdx
  PNET_BUFFER v33; // rcx
  PNET_BUFFER v34; // [rsp+40h] [rbp-58h]
  NDIS_HANDLE NdisPoolHandle; // [rsp+48h] [rbp-50h]
  void *v36; // [rsp+50h] [rbp-48h]
  ULONG BufferSize; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v38; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v39; // [rsp+B8h] [rbp+20h]

  v39 = a4;
  v8 = a3;
  FirstNetBuffer = a3->FirstNetBuffer;
  v10 = 0LL;
  v11 = a8;
  NdisPoolHandle = a3[1].NdisPoolHandle;
  v13 = a3->NetBufferListInfo[17];
  v34 = FirstNetBuffer;
  *a8 = 0LL;
  v36 = v13;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 104), 0LL, 2u);
  v17 = CloneNetBufferList;
  if ( !CloneNetBufferList )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v16,
        L"IPS clone NBL (IPNG)");
    return;
  }
  v18 = CloneNetBufferList->FirstNetBuffer;
  v19 = (a5 & 1) == 0;
  v20 = a5 & 1;
  a5 = v20;
  if ( v19 )
    goto LABEL_30;
  DataOffset = FirstNetBuffer->DataOffset;
  DataLength = FirstNetBuffer->DataLength;
  v38 = 0LL;
  v23 = DataOffset + DataLength;
  if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, a1 + 28, DataOffset, DataLength);
    }
    goto LABEL_36;
  }
  v24 = a6;
  v25 = v23 + a6;
  if ( v23 + a6 < v23 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, a1 + 28, DataOffset, DataLength, a6);
    }
    goto LABEL_36;
  }
  if ( v25 + a7 < v25 )
  {
    BufferSize = -1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), a7, v16, a1 + 28, DataOffset, DataLength, a6, a7);
    }
    goto LABEL_36;
  }
  BufferSize = v25 + a7;
  v26 = NetioAllocateMdl(&BufferSize);
  v10 = v26;
  if ( !v26 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v27, L"IPS MDL (IPNG)");
    goto LABEL_36;
  }
  if ( (v26->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)v26->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v26, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(v34->MdlChain, DataOffset, &MappedSystemVa[DataOffset + v24], DataLength, &v38);
  if ( v38 == DataLength )
  {
    v17->Flags |= 0x10000000u;
    v31 = DataOffset + v24;
    v20 = a5;
    v8 = 0LL;
    v18->DataLength = DataLength;
    v11 = a8;
    v18->DataOffset = v31;
    v18->CurrentMdlOffset = v31;
    v18->MdlChain = v10;
    v18->Link.Region = (ULONGLONG)v10;
LABEL_30:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v17, v8, IppIpsProviderNblCompletionRoutine, v39);
      v33 = v17->FirstNetBuffer;
      v17[1].NdisPoolHandle = NdisPoolHandle;
      v17->NetBufferListInfo[17] = v36;
      v17->ParentNetBufferList = v8;
      HIDWORD(v33->ProtocolReserved[1]) = (v20 << 8) | HIDWORD(v33->ProtocolReserved[1]) & 0xFFFFFEFF | 0x80;
      v18->ProtocolReserved[2] = (PVOID)a1;
      *v11 = v17;
      return;
    }
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
    {
      goto LABEL_36;
    }
    v30 = 55;
    goto LABEL_35;
  }
  v29 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v30 = 54;
LABEL_35:
    WPP_SF_S(
      *((_QWORD *)v29 + 3),
      v30,
      (__int64)&WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
      (const wchar_t *)(a1 + 28));
  }
LABEL_36:
  NdisFreeCloneNetBufferList(v17, 2u);
  if ( v10 )
    NetioFreeMdl(v10, v32);
}
