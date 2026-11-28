/*
 * XREFs of TcpValidateReceive @ 0x1C0011070
 * Callers:
 *     TcpReceive @ 0x1C0013850 (TcpReceive.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E634 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C004E968 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0116F1C (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  UINT AlignOffset; // edx
  __int64 v6; // r13
  unsigned __int16 v8; // r10
  const IN6_ADDR *v9; // rcx
  BOOLEAN v10; // al
  struct _NET_BUFFER *v11; // rdi
  _BYTE *DataBuffer; // rbp
  ULONG v13; // esi
  ULONG DataLength; // r15d
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  ULONG v21; // ecx
  __int64 v22; // rcx
  int v23; // edx
  unsigned int v24; // edx
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  _BYTE *v28; // rax
  int v29; // eax
  __int64 v30; // rax
  _QWORD v31[4]; // [rsp+40h] [rbp-58h] BYREF
  int v32; // [rsp+60h] [rbp-38h]
  int v33; // [rsp+64h] [rbp-34h]
  ULONG v34; // [rsp+68h] [rbp-30h]
  int v35; // [rsp+6Ch] [rbp-2Ch]

  v3 = *(_QWORD *)(a2 + 8);
  AlignOffset = 0;
  v6 = a3;
  *(_DWORD *)(v3 + 140) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    v27 = *(unsigned __int16 *)(a1 + 24);
LABEL_42:
    InetInspectReceiveDiscard(v27, 6LL, 0LL);
LABEL_43:
    ++*(_DWORD *)(192 * v6 + *(_QWORD *)(a1 + 128) + 64);
    return 0LL;
  }
  v8 = *(_WORD *)(a1 + 24);
  v9 = *(const IN6_ADDR **)(a2 + 24);
  if ( v8 == 23 )
  {
    v10 = IN6_IS_ADDR_UNSPECIFIED(v9);
  }
  else
  {
    if ( !*(_DWORD *)v9->u.Byte )
    {
LABEL_41:
      v27 = v8;
      goto LABEL_42;
    }
    v10 = 0;
  }
  if ( v10 )
    goto LABEL_41;
  v11 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v11->DataLength < 0x14 )
    goto LABEL_41;
  DataBuffer = NdisGetDataBuffer(v11, 0x14u, (PVOID)(a2 + 88), 1u, AlignOffset);
  v13 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v13 < 0x14 || (DataLength = v11->DataLength, v13 > DataLength) )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6LL, 0LL);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8LL);
    goto LABEL_43;
  }
  if ( v13 > 0x14 && *(_DWORD *)(v11->Link.Region + 40) - v11->CurrentMdlOffset < v13 )
  {
    v28 = NdisGetDataBuffer(v11, v13, (PVOID)(a2 + 88), 1u, 0);
    DataLength = v11->DataLength;
    DataBuffer = v28;
  }
  v15 = *(_QWORD *)(a2 + 8);
  v35 = 0;
  v16 = (_QWORD *)WfpNblInfoGet(v15);
  if ( v16 )
  {
    if ( v16 != MmBadPointer )
    {
      v26 = (_DWORD *)v16[3];
      if ( v26 )
      {
        if ( (*v26 & 0x100000) != 0 )
          goto LABEL_15;
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 32);
  v18 = *(_QWORD *)(a2 + 8);
  v19 = *(_DWORD *)(v17 + 16);
  if ( v19 != 6 )
  {
    if ( v19 == 17 )
    {
      v29 = *(_DWORD *)(v18 + 144);
      if ( (v29 & 0x10) != 0 )
        goto LABEL_15;
      if ( (v29 & 2) != 0 )
        goto LABEL_36;
    }
    goto LABEL_35;
  }
  v20 = *(_DWORD *)(v18 + 144);
  if ( (v20 & 8) == 0 )
  {
    if ( (v20 & 1) != 0 )
    {
LABEL_36:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6LL, 0LL);
      if ( TcpEstatsDataCount )
        TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
      ++*((_QWORD *)TcpipGlobalCounters + 32 * v6 + 11);
      goto LABEL_43;
    }
LABEL_35:
    v31[0] = *(_QWORD *)(a1 + 40);
    v31[1] = *(_QWORD *)(v18 + 8);
    v31[2] = *(_QWORD *)(a2 + 24);
    v31[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
    v32 = *(_DWORD *)(v17 + 16);
    v30 = *(_QWORD *)(a1 + 48);
    v34 = DataLength;
    v33 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v30 + 8))(v31) == 0xFFFF )
      goto LABEL_15;
    goto LABEL_36;
  }
LABEL_15:
  v21 = v13 + v11->CurrentMdlOffset;
  if ( v21 < *(_DWORD *)(v11->Link.Region + 40) )
  {
    v11->DataOffset += v13;
    v11->DataLength -= v13;
    v11->CurrentMdlOffset = v21;
  }
  else
  {
    NdisAdvanceNetBufferDataStart(v11, v13, 0, 0LL);
  }
  *(_DWORD *)(a2 + 48) += v13;
  v22 = *(_QWORD *)(a2 + 8);
  v23 = *(_DWORD *)(v22 + 136);
  if ( (DataBuffer[13] & 8) != 0 )
    v24 = v23 | 0x80000000;
  else
    v24 = v23 & 0x7FFFFFFF;
  *(_DWORD *)(v22 + 136) = v24;
  return DataBuffer;
}
