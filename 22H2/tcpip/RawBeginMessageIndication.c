/*
 * XREFs of RawBeginMessageIndication @ 0x1C0092D28
 * Callers:
 *     RawDeliverDatagrams @ 0x1C0092AA4 (RawDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C00433D0 (InetInspectReceiveDatagram.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0046748 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetSetSockAddr @ 0x1C0049ADC (InetSetSockAddr.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00A29F8 (InetAllocateAndQueryAncillaryDataAf.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C011E6A0 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v7; // r8
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  ADDRESS_FAMILY *v17; // rax
  __int16 v18; // dx
  ADDRESS_FAMILY *v19; // rax
  UCHAR v20; // al
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // edx
  ADDRESS_FAMILY *v24; // rax
  UCHAR v25; // al
  int v26; // r8d
  int v27; // [rsp+30h] [rbp-51h]
  __int64 v28; // [rsp+38h] [rbp-49h]
  __int64 v29; // [rsp+48h] [rbp-39h]
  __int128 v30; // [rsp+68h] [rbp-19h]
  __int128 v31; // [rsp+68h] [rbp-19h]
  __int128 v32; // [rsp+68h] [rbp-19h]
  __int128 v33; // [rsp+78h] [rbp-9h] BYREF
  __int128 v34; // [rsp+88h] [rbp+7h] BYREF
  __int128 v35; // [rsp+98h] [rbp+17h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  if ( v7 == 2 )
    v11 = *(_DWORD *)(a5 + 48);
  else
    v11 = 0;
  v12 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v7, *(_DWORD *)(a5 + 44), 0, 0, v28, a5, v29, 0, v11);
  *a6 = v12;
  if ( (v12 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v13 = FsbAllocate(RawMessageIndicationPool);
  if ( v13 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8));
    v14 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v13 = 0LL;
    *(_QWORD *)(v13 + 72) = v14;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v15 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_DWORD *)(v13 + 40) = a4;
    *(_QWORD *)(v13 + 48) = v13 + 112;
    *(_QWORD *)(v13 + 24) = v15;
    *(_QWORD *)(v13 + 32) = 0LL;
    *(_QWORD *)(v13 + 56) = v13 + 80;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      v13 + 80,
      **(const IN_ADDR ***)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      0);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      v13 + 112,
      *(const IN_ADDR **)(a5 + 24),
      *(_DWORD *)(a5 + 20),
      0);
    if ( *(_DWORD *)(v13 + 40) )
      *(_QWORD *)(v13 + 32) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, v13 + 40, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v17 = *(ADDRESS_FAMILY **)(v13 + 56);
      v30 = (unsigned __int64)v17;
      v18 = SOCKADDR_SIZE(*v17);
      v19 = *(ADDRESS_FAMILY **)(v13 + 48);
      WORD4(v30) = v18;
      v33 = v30;
      v31 = (unsigned __int64)v19;
      v20 = SOCKADDR_SIZE(*v19);
      v21 = *(_QWORD *)(a2 + 112);
      v22 = *(_QWORD *)(a2 + 56);
      WORD4(v31) = v20;
      v23 = *(_DWORD *)(a2 + 24) >> 4;
      LOBYTE(v23) = (*(_DWORD *)(a2 + 24) & 0x10) != 0;
      v34 = v31;
      v24 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v22, v23, v21, 0);
      v32 = (unsigned __int64)v24;
      v25 = SOCKADDR_SIZE(*v24);
      v27 = *(_DWORD *)(v13 + 24);
      WORD4(v32) = v25;
      v35 = v32;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v25,
        v26,
        a2,
        (__int64)&v35,
        v27,
        (__int64)&v34,
        (__int64)&v33);
    }
  }
  return v13;
}
