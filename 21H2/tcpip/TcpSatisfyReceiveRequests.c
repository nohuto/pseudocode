/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C000AD20
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF5C4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        unsigned int a3,
        __int64 **a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // r14
  __int64 *v8; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 *v15; // rax
  _DWORD *v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _DWORD *v19; // r8
  struct _KPROCESS *v20; // rcx
  unsigned int v21; // r8d
  __int64 *v22; // rdi
  char *v23; // rdx
  __int64 result; // rax
  char v25; // di
  __int64 v26; // rdi
  __int64 *v27; // rax
  int *v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rcx
  _DWORD *v31; // r8
  struct _KPROCESS *v32; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int ProcessId; // eax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r8
  int v38; // eax
  __int128 *v39; // rdx
  int v40; // eax
  unsigned int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rax
  int v45; // r8d
  unsigned int v46; // eax
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // r8
  int v50; // eax
  _DWORD *v51; // rdx
  int v52; // eax
  unsigned int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // [rsp+28h] [rbp-D8h]
  char v57; // [rsp+30h] [rbp-D0h]
  char v58; // [rsp+30h] [rbp-D0h]
  char v59; // [rsp+40h] [rbp-C0h]
  int v60; // [rsp+60h] [rbp-A0h]
  int v61; // [rsp+60h] [rbp-A0h]
  bool v62; // [rsp+70h] [rbp-90h]
  char v63; // [rsp+71h] [rbp-8Fh]
  char v64; // [rsp+72h] [rbp-8Eh]
  __int16 v65; // [rsp+74h] [rbp-8Ch]
  int v66; // [rsp+74h] [rbp-8Ch]
  __int16 v67; // [rsp+76h] [rbp-8Ah]
  unsigned int v68; // [rsp+78h] [rbp-88h]
  unsigned int v69; // [rsp+78h] [rbp-88h]
  unsigned int v70; // [rsp+7Ch] [rbp-84h] BYREF
  int v71; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v72; // [rsp+84h] [rbp-7Ch]
  _DWORD *v73; // [rsp+88h] [rbp-78h]
  _DWORD *v74; // [rsp+90h] [rbp-70h]
  _DWORD *v75; // [rsp+98h] [rbp-68h]
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  _DWORD *v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v81; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v82; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v83[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v84; // [rsp+100h] [rbp+0h] BYREF
  __int128 v85; // [rsp+110h] [rbp+10h]
  _BYTE v86[20]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v87[5]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v88; // [rsp+14Ch] [rbp+4Ch]
  _DWORD v89[11]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v90; // [rsp+184h] [rbp+84h]
  _QWORD v91[2]; // [rsp+190h] [rbp+90h] BYREF

  v6 = 0LL;
  v8 = *a4;
  v72 = a3;
  v78 = a2;
  v10 = *a5;
  *a6 = 2;
  v79 = a6;
  v77 = 0LL;
  v64 = 0;
  while ( 1 )
  {
    v11 = v8[1];
    if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_44:
      v6 += *(unsigned int *)(v11 + 24);
      v63 = 0;
      v77 = v6;
      v62 = 0;
      goto LABEL_17;
    }
    v12 = *(unsigned int *)(v11 + 24);
    if ( v12 >= *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40) )
      v12 = *(_QWORD *)(v10 + 32) - *(_QWORD *)(v10 + 40);
    if ( v12 == -1LL )
      goto LABEL_44;
    if ( v12 )
    {
      v76 = 0LL;
      v80 = *(_QWORD *)(v11 + 8);
      v70 = *(_DWORD *)(v11 + 16);
      v81 = *(_QWORD *)(v10 + 16);
      v71 = *(_DWORD *)(v10 + 28);
      LOBYTE(v56) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v80, &v70, &v81, &v71, v12, v56, &v76);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v76, v80, v70);
      *(_QWORD *)(v10 + 16) = v81;
      *(_DWORD *)(v10 + 28) = v71;
      v13 = v76;
      *(_QWORD *)(v10 + 40) += v76;
      v6 += v13;
      v77 = v6;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        if ( (v8[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
        {
          if ( *(_QWORD *)(v10 + 48) )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
              TcpipEtwTransferActivity(*(_QWORD *)(v10 + 48), v8[31] & 0x7FFFFFFFFFFFFFFFLL, 13LL);
          }
          else
          {
            *(_QWORD *)(v10 + 48) = v8[31] & 0x7FFFFFFFFFFFFFFFLL;
          }
        }
      }
    }
    if ( *(_QWORD *)(v10 + 40) == *(_QWORD *)(v10 + 32) )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v63 = 1;
      v62 = 0;
      *v79 = 1;
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v82 = 0LL;
        if ( (byte_1C0207DE2 & 0x10) != 0 )
        {
          v60 = *((_DWORD *)SpinLock + 102);
          v59 = *(_QWORD *)(v10 + 32);
          v57 = *(_QWORD *)(v10 + 40);
          v82 = (unsigned __int64)SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)&v82,
            (_DWORD)SpinLock,
            v78,
            v10,
            v57,
            0,
            v59,
            0,
            0,
            1,
            v60);
        }
      }
      v14 = *(_QWORD *)(v10 + 56);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
        *(_QWORD *)(v10 + 8),
        0LL,
        *(_QWORD *)(v10 + 40),
        *(_QWORD *)(v10 + 48));
      v67 = *((_WORD *)SpinLock + 57);
      v65 = *((_WORD *)SpinLock + 56);
      v15 = (__int64 *)SpinLock[3];
      memset(v83, 0, 28);
      v16 = (_DWORD *)v15[2];
      v17 = *v15;
      v73 = v16;
      v84 = 0LL;
      v18 = *(_QWORD **)(v17 + 16);
      v75 = *(_DWORD **)(v10 + 40);
      v19 = (_DWORD *)*v18;
      v20 = (struct _KPROCESS *)SpinLock[91];
      v74 = v19;
      *(_QWORD *)&v82 = qword_1C0207AE0;
      v85 = 0LL;
      memset(v86, 0, sizeof(v86));
      if ( qword_1C0207AE0 )
      {
        if ( *((_WORD *)SpinLock + 349) == 2 )
        {
          if ( v20 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v20);
            v16 = v73;
            v19 = v74;
            LODWORD(v83[0]) = ProcessId;
          }
          v35 = 1547LL;
          DWORD1(v83[0]) = (_DWORD)v75;
          v36 = *v19;
          v37 = 28LL;
          HIDWORD(v83[0]) = v36;
          v38 = *v16;
          v39 = v83;
          DWORD2(v83[0]) = v38;
          WORD1(v83[1]) = v65;
          LOWORD(v83[1]) = v67;
          *(_QWORD *)((char *)&v83[1] + 4) = 0LL;
        }
        else
        {
          v40 = 1547;
          if ( dword_1C0207790 == 6 )
            v40 = 1563;
          v68 = v40;
          if ( v20 )
          {
            v41 = (unsigned int)PsGetProcessId(v20);
            v16 = v73;
            v19 = v74;
            LODWORD(v84) = v41;
          }
          v35 = v68;
          DWORD1(v84) = (_DWORD)v75;
          DWORD2(v85) = *v19;
          DWORD2(v84) = *v16;
          HIDWORD(v85) = v19[1];
          HIDWORD(v84) = v16[1];
          *(_DWORD *)v86 = v19[2];
          LODWORD(v85) = v16[2];
          v42 = v19[3];
          v37 = 52LL;
          *(_DWORD *)&v86[4] = v42;
          v43 = v16[3];
          v39 = &v84;
          DWORD1(v85) = v43;
          *(_WORD *)&v86[10] = v65;
          *(_WORD *)&v86[8] = v67;
          *(_QWORD *)&v86[12] = 0LL;
        }
        ((void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))v82)(v35, v39, v37, 0LL);
      }
      FsbFree(v10);
      v10 = v14;
      if ( !v14 )
        v64 = 1;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v6 = v77;
    }
    else
    {
      v63 = 0;
      v62 = *((_DWORD *)v8 + 34) < 0 || (*(_BYTE *)(v10 + 24) & 8) != 0;
    }
LABEL_17:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v21 = v72;
      v22 = (__int64 *)*v8;
      v23 = (char *)qword_1C020AEC0 + 64 * (unsigned __int64)v72;
      *v8 = 0LL;
      if ( *((_QWORD *)v23 + 5) )
        **((_QWORD **)v23 + 6) = v8;
      else
        *((_QWORD *)v23 + 5) = v8;
      *((_QWORD *)v23 + 6) = v8;
      if ( !*(_DWORD *)v23 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(v21, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, v72);
      }
      v8 = v22;
      if ( !v22 )
        break;
    }
    if ( v64 )
      goto LABEL_24;
  }
  if ( !v63 )
  {
    v25 = v78;
    if ( (*((_DWORD *)SpinLock + 29) & 0x8000000) != 0 || v78 == SpinLock[68] || (*(_DWORD *)(v10 + 24) & 6) == 0 )
    {
      if ( v62 || (*((_DWORD *)SpinLock + 29) & 0x8000000) != 0 || v78 == SpinLock[68] )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        *v79 = 1;
        if ( dword_1C01FFDA4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0207DE2 & 0x10) != 0 )
        {
          v61 = *((_DWORD *)SpinLock + 102);
          v44 = *(_QWORD *)(v10 + 32);
          v45 = (*((_DWORD *)SpinLock + 29) >> 22) & 1;
          v91[1] = 0LL;
          v58 = *(_QWORD *)(v10 + 40);
          v91[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v91,
            (_DWORD)SpinLock,
            v25,
            v10,
            v58,
            0,
            v44,
            0,
            v45,
            0,
            v61);
        }
        v26 = *(_QWORD *)(v10 + 56);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v10)(
          *(_QWORD *)(v10 + 8),
          0LL,
          *(_QWORD *)(v10 + 40),
          *(_QWORD *)(v10 + 48));
        LOWORD(v66) = *((_WORD *)SpinLock + 57);
        HIWORD(v66) = *((_WORD *)SpinLock + 56);
        v27 = (__int64 *)SpinLock[3];
        v28 = (int *)v27[2];
        v29 = *v27;
        *(_QWORD *)&v82 = v28;
        v30 = *(_QWORD **)(v29 + 16);
        v74 = *(_DWORD **)(v10 + 40);
        v31 = (_DWORD *)*v30;
        v32 = (struct _KPROCESS *)SpinLock[91];
        v75 = v31;
        v73 = (_DWORD *)qword_1C0207AE0;
        if ( qword_1C0207AE0 )
        {
          if ( *((_WORD *)SpinLock + 349) == 2 )
          {
            if ( v32 )
            {
              v46 = (unsigned int)PsGetProcessId(v32);
              v28 = (int *)v82;
              v31 = v75;
              v87[0] = v46;
            }
            else
            {
              v87[0] = 0;
            }
            v47 = 1547LL;
            v87[1] = (_DWORD)v74;
            v48 = *v31;
            v49 = 28LL;
            v87[3] = v48;
            v50 = *v28;
            v51 = v87;
            v87[2] = v50;
            v87[4] = v66;
            v88 = 0LL;
          }
          else
          {
            v52 = 1547;
            if ( dword_1C0207790 == 6 )
              v52 = 1563;
            v69 = v52;
            if ( v32 )
            {
              v53 = (unsigned int)PsGetProcessId(v32);
              v28 = (int *)v82;
              v31 = v75;
              v89[0] = v53;
            }
            else
            {
              v89[0] = 0;
            }
            v47 = v69;
            v89[1] = (_DWORD)v74;
            v89[6] = *v31;
            v89[2] = *v28;
            v89[7] = v31[1];
            v89[3] = v28[1];
            v89[8] = v31[2];
            v89[4] = v28[2];
            v54 = v31[3];
            v49 = 52LL;
            v89[9] = v54;
            v55 = v28[3];
            v51 = v89;
            v89[5] = v55;
            v89[10] = v66;
            v90 = 0LL;
          }
          ((void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v73)(v47, v51, v49, 0LL);
        }
        FsbFree(v10);
        v10 = v26;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        *v79 = 0;
      }
    }
  }
LABEL_24:
  result = v6;
  *a4 = v8;
  *a5 = v10;
  return result;
}
