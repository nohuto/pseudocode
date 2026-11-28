/*
 * XREFs of TcpIndicateData @ 0x1C000C5A0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 *a5, unsigned int a6)
{
  __int64 v6; // rdi
  char v7; // r12
  PNET_BUFFER *p_NetBuffer; // rbx
  __int64 v11; // rax
  int *v12; // r8
  struct _NET_BUFFER *v13; // rcx
  SIZE_T DataLength; // rax
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  PNET_BUFFER v19; // r15
  __int64 *v20; // rcx
  unsigned int v21; // ebx
  __int64 *v22; // r13
  __int64 v23; // r8
  struct _NET_BUFFER *Alignment; // rdi
  __int64 *v25; // rdx
  int v26; // eax
  __int64 v27; // r12
  void (__fastcall *v28)(__int64, __int128 *, __int64, _QWORD); // r15
  __int64 *v29; // rax
  __int64 *v30; // r9
  __int64 v31; // rax
  _DWORD **v32; // rcx
  int v33; // eax
  _DWORD *v34; // r10
  struct _KPROCESS *v35; // rcx
  __int64 v36; // rax
  char *v37; // rdx
  _QWORD *v39; // r15
  __int64 v40; // r14
  unsigned __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // rax
  unsigned __int64 v44; // rdx
  _DWORD *v45; // r10
  unsigned int v46; // edx
  unsigned int ProcessId; // eax
  __int128 *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rcx
  unsigned int v51; // eax
  int v52; // eax
  int v53; // eax
  unsigned __int64 MicrosecondCount; // rax
  __int16 v55; // [rsp+30h] [rbp-B9h]
  __int16 v56; // [rsp+32h] [rbp-B7h]
  __int64 v57; // [rsp+38h] [rbp-B1h] BYREF
  __int64 *v58; // [rsp+40h] [rbp-A9h]
  __int64 *v59; // [rsp+48h] [rbp-A1h]
  __int64 v60; // [rsp+50h] [rbp-99h]
  __int64 v61; // [rsp+58h] [rbp-91h] BYREF
  __int64 v62; // [rsp+60h] [rbp-89h]
  PNET_BUFFER NetBuffer; // [rsp+68h] [rbp-81h] BYREF
  __int64 v64; // [rsp+70h] [rbp-79h]
  __int64 v65; // [rsp+78h] [rbp-71h]
  __int64 v66; // [rsp+80h] [rbp-69h]
  int v67; // [rsp+88h] [rbp-61h]
  int v68; // [rsp+8Ch] [rbp-5Dh]
  _DWORD *v69; // [rsp+90h] [rbp-59h]
  __int64 *v70; // [rsp+98h] [rbp-51h]
  _OWORD v71[2]; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v72; // [rsp+C0h] [rbp-29h] BYREF
  __int128 v73; // [rsp+D0h] [rbp-19h]
  _BYTE v74[20]; // [rsp+E0h] [rbp-9h] BYREF

  v6 = *a3;
  v7 = 0;
  v70 = a3;
  v58 = a5;
  v61 = 8LL;
  NetBuffer = 0LL;
  v64 = 0LL;
  v68 = 0;
  v57 = v6;
  if ( a2 == a1 + 440 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      LODWORD(v61) = 24;
  }
  else
  {
    LODWORD(v61) = 9;
  }
  v65 = -1LL;
  p_NetBuffer = &NetBuffer;
  v62 = 0LL;
  v11 = 0LL;
  v66 = 0LL;
  v67 = 0;
  *a4 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v12 = (int *)v57;
        if ( (*(_QWORD *)(v57 + 248) & 0x7FFFFFFFFFFFFFFFLL) == 0 )
          goto LABEL_7;
        if ( !v62 )
        {
          v62 = *(_QWORD *)(v57 + 248) & 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_7;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(v62, *(_QWORD *)(v57 + 248) & 0x7FFFFFFFFFFFFFFFLL, 9LL);
      }
      v12 = (int *)v57;
LABEL_7:
      *a4 += *(unsigned int *)(*((_QWORD *)v12 + 1) + 24LL);
      v13 = (struct _NET_BUFFER *)*((_QWORD *)v12 + 1);
      DataLength = v13->DataLength;
      v13->stDataLength = DataLength;
      v13->ProtocolReserved[2] = (PVOID)DataLength;
      v13->ProtocolReserved[3] = v12;
      *p_NetBuffer = v13;
      v15 = v12[34];
      v16 = v61;
      if ( v15 < 0 )
      {
        v16 = v61 | 2;
        LODWORD(v61) = v61 | 2;
        v15 = v12[34];
      }
      if ( (v15 & 0x10000000) == 0 )
        LODWORD(v61) = v16 | 4;
      v6 = *(_QWORD *)v12;
      *(_QWORD *)v12 = 0LL;
      p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
      v57 = v6;
      if ( !v6 )
      {
        v11 = *a4;
        break;
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 96);
  v64 = v11;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 88) + 16LL))(v17, &v61);
  v19 = NetBuffer;
  v20 = &v57;
  v59 = &v57;
  v21 = v18;
  v22 = 0LL;
  if ( v18 == -1073741285 )
    v7 = 1;
  v23 = 0LL;
  v60 = 0LL;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v19->Link.Alignment;
      v19->Link.Alignment = 0LL;
      v19->DataLength = (ULONG)v19->ProtocolReserved[2];
      if ( !v7 )
      {
        NdisAdjustNetBufferCurrentMdl(v19);
        v23 = v60;
        v20 = v59;
      }
      v22 = (__int64 *)v19->ProtocolReserved[3];
      v19 = Alignment;
      *v20 = (__int64)v22;
      v23 += *(unsigned int *)(v22[1] + 24);
      v20 = v22;
      v59 = v22;
      v60 = v23;
    }
    while ( Alignment );
    v6 = v57;
  }
  v25 = v58;
  if ( v21 == -1073741285 )
  {
    *v58 = 0LL;
    LODWORD(v27) = 0;
  }
  else
  {
    v26 = v65;
    if ( v65 == -1 )
    {
      v27 = *a4;
      *v58 = *a4;
    }
    else
    {
      *v58 = v65;
      LODWORD(v27) = v26;
    }
  }
  v28 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0207AE0;
  v56 = *(_WORD *)(a1 + 114);
  v55 = *(_WORD *)(a1 + 112);
  v29 = *(__int64 **)(a1 + 24);
  v30 = (__int64 *)v29[2];
  v31 = *v29;
  v59 = v30;
  memset(v71, 0, 28);
  v32 = *(_DWORD ***)(v31 + 16);
  v33 = 1547;
  v72 = 0LL;
  v73 = 0LL;
  v34 = *v32;
  v35 = *(struct _KPROCESS **)(a1 + 728);
  v69 = v34;
  memset(v74, 0, sizeof(v74));
  if ( qword_1C0207AE0 )
  {
    if ( *(_WORD *)(a1 + 698) == 2 )
    {
      if ( v35 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v35);
        v30 = v59;
        v34 = v69;
        LODWORD(v71[0]) = ProcessId;
      }
      v48 = v71;
      HIDWORD(v71[0]) = *v34;
      v49 = 28LL;
      DWORD2(v71[0]) = *(_DWORD *)v30;
      WORD1(v71[1]) = v55;
      LOWORD(v71[1]) = v56;
      v50 = 1547LL;
      DWORD1(v71[0]) = v27;
      *(_QWORD *)((char *)&v71[1] + 4) = 0LL;
    }
    else
    {
      if ( dword_1C0207790 == 6 )
        v33 = 1563;
      LODWORD(v57) = v33;
      if ( v35 )
      {
        v51 = (unsigned int)PsGetProcessId(v35);
        v30 = v59;
        v34 = v69;
        LODWORD(v72) = v51;
      }
      v48 = &v72;
      v49 = 52LL;
      DWORD2(v73) = *v34;
      DWORD2(v72) = *(_DWORD *)v30;
      HIDWORD(v73) = v34[1];
      HIDWORD(v72) = *((_DWORD *)v30 + 1);
      *(_DWORD *)v74 = v34[2];
      LODWORD(v73) = *((_DWORD *)v30 + 2);
      v52 = v34[3];
      *(_WORD *)&v74[10] = v55;
      *(_DWORD *)&v74[4] = v52;
      v53 = *((_DWORD *)v30 + 3);
      *(_WORD *)&v74[8] = v56;
      v50 = (unsigned int)v57;
      DWORD1(v73) = v53;
      DWORD1(v72) = v27;
      *(_QWORD *)&v74[12] = 0LL;
    }
    v28(v50, v48, v49, 0LL);
    v23 = v60;
    v25 = v58;
  }
  if ( v21 != -1073741285 )
  {
    v36 = *a4;
    if ( *v25 == *a4 )
    {
      if ( v6 )
      {
        v37 = (char *)qword_1C020AEC0 + 64 * (unsigned __int64)a6;
        if ( *((_QWORD *)v37 + 5) )
          **((_QWORD **)v37 + 6) = v6;
        else
          *((_QWORD *)v37 + 5) = v6;
        *((_QWORD *)v37 + 6) = v22;
        if ( !*(_DWORD *)v37 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(a6, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, a6);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v39 = (_QWORD *)v6;
      v40 = v6;
      v41 = v23 + *v25 - v36;
      if ( v41 )
      {
        v42 = v6;
        while ( 1 )
        {
          v43 = *(_QWORD *)(v6 + 8);
          v44 = *(unsigned int *)(v43 + 24);
          if ( v41 < v44 )
            break;
          v39 = (_QWORD *)v6;
          v6 = *(_QWORD *)v6;
          v42 = v6;
          v41 -= v44;
          if ( !v41 )
            goto LABEL_41;
        }
        v45 = *(_DWORD **)(v6 + 8);
        if ( (_DWORD)v41 )
        {
          v46 = v41 + *(_DWORD *)(v43 + 16);
          if ( v46 >= *(_DWORD *)(*(_QWORD *)(v43 + 8) + 40LL) )
          {
            NdisAdvanceNetBufferDataStart(*(PNET_BUFFER *)(v6 + 8), v41, 0, 0LL);
          }
          else
          {
            v45[10] += v41;
            v45[6] -= v41;
            v45[4] = v46;
          }
        }
LABEL_41:
        if ( v40 != v42 )
        {
          *v39 = 0LL;
          TcpNetBufferListChainDelay(v40, (__int64)v39, a6);
        }
      }
    }
  }
  *v70 = v6;
  return v21;
}
