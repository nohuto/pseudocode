/*
 * XREFs of RawBeginMessageIndication @ 0x1C0094BD8
 * Callers:
 *     RawDeliverDatagrams @ 0x1C0094954 (RawDeliverDatagrams.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0019798 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetSetSockAddr @ 0x1C001CBBC (InetSetSockAddr.c)
 *     InetInspectReceiveDatagram @ 0x1C00543A0 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00A4A78 (InetAllocateAndQueryAncillaryDataAf.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C011FE10 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v7; // r8
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  ADDRESS_FAMILY *v18; // rax
  __int16 v19; // dx
  ADDRESS_FAMILY *v20; // rax
  UCHAR v21; // al
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // edx
  ADDRESS_FAMILY *v25; // rax
  UCHAR v26; // al
  int v27; // r8d
  int v28; // [rsp+30h] [rbp-51h]
  __int64 v29; // [rsp+38h] [rbp-49h]
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int128 v31; // [rsp+68h] [rbp-19h]
  __int128 v32; // [rsp+68h] [rbp-19h]
  __int128 v33; // [rsp+68h] [rbp-19h]
  __int128 v34; // [rsp+78h] [rbp-9h] BYREF
  __int128 v35; // [rsp+88h] [rbp+7h] BYREF
  __int128 v36; // [rsp+98h] [rbp+17h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  if ( v7 == 2 )
    v11 = *(_DWORD *)(a5 + 48);
  else
    v11 = 0;
  v12 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v7, *(_DWORD *)(a5 + 44), 0, 0, v29, a5, v30, 0, v11);
  *a6 = v12;
  if ( (v12 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v14 = FsbAllocate(RawMessageIndicationPool);
  if ( v14 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8), v13);
    v15 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 72) = v15;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v16 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_DWORD *)(v14 + 40) = a4;
    *(_QWORD *)(v14 + 48) = v14 + 112;
    *(_QWORD *)(v14 + 24) = v16;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 56) = v14 + 80;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      v14 + 80,
      **(const IN_ADDR ***)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      0);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      v14 + 112,
      *(const IN_ADDR **)(a5 + 24),
      *(_DWORD *)(a5 + 20),
      0);
    if ( *(_DWORD *)(v14 + 40) )
      *(_QWORD *)(v14 + 32) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, v14 + 40, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v18 = *(ADDRESS_FAMILY **)(v14 + 56);
      v31 = (unsigned __int64)v18;
      v19 = SOCKADDR_SIZE(*v18);
      v20 = *(ADDRESS_FAMILY **)(v14 + 48);
      WORD4(v31) = v19;
      v34 = v31;
      v32 = (unsigned __int64)v20;
      v21 = SOCKADDR_SIZE(*v20);
      v22 = *(_QWORD *)(a2 + 112);
      v23 = *(_QWORD *)(a2 + 56);
      WORD4(v32) = v21;
      v24 = *(_DWORD *)(a2 + 24) >> 4;
      LOBYTE(v24) = (*(_DWORD *)(a2 + 24) & 0x10) != 0;
      v35 = v32;
      v25 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v23, v24, v22, 0);
      v33 = (unsigned __int64)v25;
      v26 = SOCKADDR_SIZE(*v25);
      v28 = *(_DWORD *)(v14 + 24);
      WORD4(v33) = v26;
      v36 = v33;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v26,
        v27,
        a2,
        (__int64)&v36,
        v28,
        (__int64)&v35,
        (__int64)&v34);
    }
  }
  return v14;
}
