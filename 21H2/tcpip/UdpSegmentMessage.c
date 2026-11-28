/*
 * XREFs of UdpSegmentMessage @ 0x1C007B180
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C0079F20 (UdpSendMessagesOnPath.c)
 * Callees:
 *     UdpCreateDatagram @ 0x1C007B4F0 (UdpCreateDatagram.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01008DC (TcpipTransferActivityIDToNBL.c)
 *     McTemplateK0pqxqqqqq_EtwWriteTransfer @ 0x1C011DD38 (McTemplateK0pqxqqqqq_EtwWriteTransfer.c)
 *     UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData @ 0x1C011DE10 (UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData.c)
 */

__int64 __fastcall UdpSegmentMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int16 a8,
        unsigned int a9,
        __int64 a10,
        char a11,
        char a12,
        _DWORD *a13,
        unsigned int a14,
        __int64 a15,
        unsigned int a16)
{
  char v16; // bl
  __int64 v17; // rdi
  unsigned int v18; // r12d
  _QWORD *v19; // r15
  int v20; // r10d
  unsigned __int64 v21; // rbp
  __int64 v22; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 v28; // rdi
  int v29; // r14d
  __int64 *v30; // rbx
  int v31; // ecx
  _QWORD **v32; // r8
  __int64 *v33; // rax
  _QWORD *v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rax
  __int64 NetBufferMdlAndData; // rax
  __int64 v40; // rcx
  _BYTE *v41; // rax
  int v42; // eax
  __int64 v43; // rax
  unsigned int v44; // eax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-108h]
  char BugCheckOnFailurea; // [rsp+20h] [rbp-108h]
  ULONG Priority[2]; // [rsp+28h] [rbp-100h]
  char v48; // [rsp+60h] [rbp-C8h]
  int v49; // [rsp+64h] [rbp-C4h]
  unsigned int v50; // [rsp+68h] [rbp-C0h]
  unsigned int v51; // [rsp+6Ch] [rbp-BCh]
  char v52; // [rsp+70h] [rbp-B8h]
  int v53; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v54; // [rsp+84h] [rbp-A4h]
  __int64 *v55; // [rsp+88h] [rbp-A0h]
  __int64 v56; // [rsp+90h] [rbp-98h]
  _QWORD *v57; // [rsp+98h] [rbp-90h]
  __int64 v58; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-80h]
  __int64 v60; // [rsp+B0h] [rbp-78h]
  _DWORD *v61; // [rsp+B8h] [rbp-70h]
  __int128 v62; // [rsp+C0h] [rbp-68h] BYREF

  v16 = 0;
  v17 = a6;
  v18 = 0;
  v19 = (_QWORD *)*a3;
  v20 = 0;
  v21 = *(_QWORD *)(a1 + 24);
  v61 = a13;
  v54 = a14;
  v22 = *(_QWORD *)(a1 + 8);
  v56 = a2;
  v58 = v22;
  LODWORD(v22) = *(_DWORD *)(a1 + 16);
  v55 = a4;
  v53 = v22;
  v57 = a3;
  v59 = a1;
  v60 = a5;
  v48 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v49 = 0;
  while ( 1 )
  {
    v24 = *(unsigned int *)(a10 + 4);
    v25 = 65507LL;
    if ( (_DWORD)v24 )
    {
      v37 = *(unsigned int *)(a10 + 12);
      if ( v21 <= v37 )
      {
        if ( *(_BYTE *)(a10 + 16) || v21 <= v24 )
        {
          v27 = v21;
        }
        else
        {
          v25 = v21 % v24;
          v42 = v20 + 1;
          v27 = v21 - v21 % v24;
          if ( v21 < v21 % v24 )
            v42 = v20;
          v49 = v42;
        }
      }
      else
      {
        v25 = (unsigned int)v37 % (unsigned int)v24;
        v27 = (unsigned int)v37 - (unsigned int)v37 % (unsigned int)v24;
      }
      v38 = *(unsigned int *)(a10 + 8);
      if ( (_DWORD)v38 && v27 >= v38 )
      {
        v16 = 1;
      }
      else
      {
        v16 = 0;
        v27 = v21;
        if ( v21 >= v24 )
          v27 = *(unsigned int *)(a10 + 4);
      }
      v48 = v16;
    }
    else
    {
      v26 = 65527LL;
      if ( *(_WORD *)(v17 + 24) != 23 )
        v26 = 65507LL;
      if ( v21 > v26 )
      {
        v29 = -1073741306;
        goto LABEL_17;
      }
      v27 = v21;
    }
    if ( a11 )
    {
      v28 = v19[1];
      goto LABEL_9;
    }
    if ( v16 || v19[40] )
      break;
    NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(
                            qword_1C020AEC8,
                            80LL,
                            8LL,
                            0LL,
                            BugCheckOnFailure,
                            *(_QWORD *)Priority);
    v28 = NetBufferMdlAndData;
    if ( NetBufferMdlAndData )
    {
      v40 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v40 + 10) & 5) != 0 )
        v41 = *(_BYTE **)(v40 + 24);
      else
        v41 = MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, 0x40000010u);
      v41[80] = 0;
    }
    if ( !v28 )
    {
      v29 = -1073741670;
LABEL_54:
      v17 = a6;
      goto LABEL_55;
    }
LABEL_9:
    LOWORD(Priority[0]) = a8;
    LOWORD(BugCheckOnFailure) = a7;
    v29 = UdpCreateDatagram(v28, &v58, &v53, (unsigned int)v27);
    if ( v29 < 0 )
    {
      if ( v19 == (_QWORD *)*v57 )
      {
        if ( v28 != v19[1] )
          NetioFreeNetBuffer(v28, 0LL);
      }
      else
      {
        NetioFreeNetBufferList(v19, 0LL);
      }
      goto LABEL_54;
    }
    v30 = v19 + 1;
    if ( v28 == v19[1] )
    {
      v19[26] = a9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( a15 )
          TcpipTransferActivityIDToNBL(v19, a15, a16);
      }
    }
    v31 = *(_DWORD *)(a10 + 4);
    if ( v48 )
    {
      *((_DWORD *)v19 + 80) = v31 & 0xFFFFF | v19[40] & 0xC0000000;
      v44 = (unsigned int)(v27 + *(_DWORD *)(a10 + 4) - 1) / *(_DWORD *)(a10 + 4);
      v51 += v44;
      v18 += v44;
      ++v52;
    }
    else
    {
      ++v18;
      if ( v31 && v27 != *(_QWORD *)(v59 + 24) )
        ++v50;
    }
    v32 = (_QWORD **)v57;
    v25 = v56;
    if ( v19 == (_QWORD *)*v57 )
    {
      v33 = v55;
      v30 = (__int64 *)*v55;
    }
    else
    {
      *(_QWORD *)(*(unsigned __int16 *)(v19[2] + 10LL) + v19[2] + 16LL) = v56;
      ++*(_DWORD *)(v25 + 40);
      **v32 = v19;
      v33 = v55;
      *v32 = v19;
    }
    v20 = v49;
    a11 = 0;
    *v30 = v28;
    *v33 = v28;
    *(_QWORD *)(v25 + 24) += v27;
    v17 = a6;
    v21 -= v27;
    if ( !v21 )
      goto LABEL_17;
    v16 = v48;
  }
  v43 = UdpAllocateAndReferenceNetBufferListNetBufferMdlAndData(v24, v25);
  v19 = (_QWORD *)v43;
  if ( v43 )
  {
    v28 = *(_QWORD *)(v43 + 8);
    goto LABEL_9;
  }
  v29 = -1073741670;
LABEL_55:
  LOBYTE(v20) = v49;
LABEL_17:
  if ( dword_1C01FFDA4 == 1 )
  {
    v62 = 0LL;
    if ( (byte_1C0207DE2 & 4) != 0 )
    {
      BugCheckOnFailurea = *(_DWORD *)(a10 + 4);
      v62 = (unsigned __int64)v60;
      McTemplateK0pqxqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v25,
        (unsigned int)&v62,
        v60,
        BugCheckOnFailurea,
        v21,
        v52,
        v51,
        v50,
        v20,
        v29);
    }
  }
  v34 = TcpipGlobalCounters;
  *v61 += v18;
  v35 = (unsigned __int64)v54 << 6;
  ++v34[32 * (unsigned __int64)v54 + 20];
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + v35 + 16) += v18;
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + v35 + 32) += v50;
  *(_QWORD *)(*(_QWORD *)(v17 + 128) + v35 + 40) += v51;
  return (unsigned int)v29;
}
