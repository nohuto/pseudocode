/*
 * XREFs of TcpTcbHeaderSend @ 0x1C006B700
 * Callers:
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpAcceptFin @ 0x1C004D524 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpReceive @ 0x1C006DCB0 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C01082E4 (TcpInjectFin.c)
 *     TcpOutputTcbDelay @ 0x1C01160FC (TcpOutputTcbDelay.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AF80 (TcpUpdatePathInfoTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpComputeRtoTcb @ 0x1C00645B0 (TcpComputeRtoTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0068EBC (TcpOptionsForTcbAckSend.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FC6EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C00FCC1C (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00FEFF0 (TcpTcbReassemblyDsackPending.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C00FF1BC (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C00FF1F8 (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C0148254 (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbHeaderSend(KSPIN_LOCK *SpinLock, char a2, KIRQL a3)
{
  __int64 v3; // rax
  PKSPIN_LOCK v4; // rbx
  __int16 v6; // cx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  _DWORD *v10; // rdx
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // r8
  KSPIN_LOCK v13; // r9
  unsigned __int8 v14; // dl
  __int64 i; // r9
  int v16; // r8d
  KSPIN_LOCK v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // esi
  unsigned __int8 v22; // al
  unsigned int v23; // esi
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 *v26; // r14
  __int64 v27; // rdi
  PMDL *v28; // r13
  __int64 v29; // rdi
  KSPIN_LOCK v30; // rax
  KSPIN_LOCK v31; // r13
  __int64 v32; // r13
  __int64 v33; // rcx
  PVOID v34; // rax
  __int64 v35; // rdi
  unsigned int v36; // r9d
  __int64 v37; // rcx
  int v38; // edx
  char v39; // r12
  __int16 v40; // dx
  __int64 v41; // rdx
  char v42; // r12
  __int64 v43; // rdx
  __int16 v44; // ax
  KSPIN_LOCK v45; // rdi
  KSPIN_LOCK v46; // rcx
  KSPIN_LOCK v47; // r13
  KSPIN_LOCK v48; // rsi
  __int16 v49; // r12
  int v50; // r13d
  bool v51; // zf
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 *v55; // rax
  char v56; // al
  PMDL v57; // rax
  ULONG v58; // eax
  __int64 *v59; // rcx
  int v60; // r10d
  unsigned int v61; // edx
  __int64 BindingHandleByTcb; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // edx
  KSPIN_LOCK v66; // rdx
  unsigned int v67; // ecx
  __int64 v68; // rax
  unsigned int *v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  unsigned __int8 v72; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v73; // [rsp+60h] [rbp-A0h]
  unsigned int v74; // [rsp+64h] [rbp-9Ch]
  __int16 v75; // [rsp+64h] [rbp-9Ch]
  unsigned int v77; // [rsp+6Ch] [rbp-94h]
  int v78; // [rsp+6Ch] [rbp-94h]
  ULONG BufferSize; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v80; // [rsp+78h] [rbp-88h]
  int v81; // [rsp+80h] [rbp-80h] BYREF
  int v82; // [rsp+84h] [rbp-7Ch]
  KSPIN_LOCK v83; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v84; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v85; // [rsp+98h] [rbp-68h]
  _QWORD v86[6]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v87; // [rsp+D0h] [rbp-30h]
  __int16 v88; // [rsp+D2h] [rbp-2Eh]
  int v89; // [rsp+D4h] [rbp-2Ch]
  __int16 v90; // [rsp+D8h] [rbp-28h]
  __int16 v91; // [rsp+DAh] [rbp-26h]
  int v92; // [rsp+DCh] [rbp-24h]
  int v93; // [rsp+E0h] [rbp-20h]
  int v94; // [rsp+E4h] [rbp-1Ch]
  _BYTE v95[128]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v96[26]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v97[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v98[2]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = SpinLock;
  v85 = SpinLock;
  v6 = *((_WORD *)SpinLock + 345);
  v77 = v3;
  if ( (v6 & 0x20) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + 192 * v3 + 92);
    KeReleaseSpinLock(v4, a3);
    if ( dword_1C01FED64 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 345) & 0x200) != 0)
      && (byte_1C0206DA3 & 1) != 0 )
    {
      v97[0] = v4;
      v97[1] = 0LL;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v97,
        (_DWORD)v4,
        4,
        0LL);
    }
  }
  else
  {
    if ( (byte_1C0206DA2 & 8) != 0 && dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (v6 & 0x200) != 0) )
    {
      v98[1] = 0LL;
      v98[0] = v4;
      v56 = TcpComputeRtoTcb((__int64)v4);
      McTemplateK0pqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *((_DWORD *)v4 + 150) >> 3,
        (unsigned int)v98,
        (_DWORD)v4,
        *((_DWORD *)v4 + 48),
        *((_DWORD *)v4 + 37),
        0,
        *((_DWORD *)v4 + 32),
        *((_DWORD *)v4 + 150) >> 3,
        *((_DWORD *)v4 + 151) >> 2,
        v56,
        *((_DWORD *)v4 + 106));
    }
    v8 = *((unsigned __int8 *)v4 + 168);
    v9 = *((unsigned __int8 *)v4 + 675);
    *((_DWORD *)v4 + 29) &= ~0x2000u;
    *((_BYTE *)v4 + 168) = v8 % v9;
    v10 = (_DWORD *)v4[3];
    if ( v10[7] != *((_DWORD *)v4 + 43) || v10[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb((__int64)v4, 0LL, 0LL);
    if ( (a2 & 4) != 0 )
    {
      v22 = 20;
      LOWORD(v23) = 0;
      v72 = 20;
    }
    else
    {
      v11 = *((_BYTE *)v4 + 681);
      v12 = 20;
      v72 = 20;
      if ( (v11 & 4) != 0 )
      {
        v12 = 32;
        v72 = 32;
      }
      if ( (v11 & ((v4[15] & 0x10) != 0)) != 0 )
      {
        v13 = v4[99];
        v14 = 0;
        if ( *(_DWORD *)(v13 + 48) )
          v14 = (unsigned int)v12 + 12 <= 0x3C;
        for ( i = *(_QWORD *)(v13 + 16); i; i = *(_QWORD *)(i + 8) )
        {
          if ( *(_DWORD *)(i + 24) )
          {
            if ( v12 + 8 * (unsigned int)v14 + 12 > 0x3C )
              break;
            ++v14;
          }
        }
        if ( v14 )
          v72 = 8 * v14 + 4 + v12;
      }
      v16 = *((_DWORD *)v4 + 29);
      if ( (v16 & 0x800) != 0 )
      {
        v17 = v4[68];
        if ( v17 )
          v18 = *(_QWORD *)(v17 + 24);
        else
          LODWORD(v18) = 0;
        v19 = *((_DWORD *)v4 + 162) - *((_DWORD *)v4 + 116) - v18;
        v20 = *((_DWORD *)v4 + 162) >> 1;
        if ( v20 >= *((_DWORD *)v4 + 41) )
          v20 = *((_DWORD *)v4 + 41);
        v21 = *((_DWORD *)v4 + 106);
        if ( (int)(v19 - v21) >= (int)v20 )
        {
          *((_DWORD *)v4 + 106) = v19;
          v21 = v19;
        }
        *((_DWORD *)v4 + 29) = v16 & 0xFFFFF7FF;
      }
      else
      {
        v21 = *((_DWORD *)v4 + 106);
      }
      v22 = v72;
      v23 = v21 >> *((_BYTE *)v4 + 689);
      if ( v23 > 0xFFFF )
        LOWORD(v23) = -1;
    }
    v82 = v22;
    v24 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            TcpSendNetBufferListPool,
            260LL,
            v22,
            8LL,
            TcpSendDatagramsComplete,
            0LL);
    v26 = (__int64 *)v24;
    if ( v24 )
    {
      v27 = *(_QWORD *)(v24 + 8);
      v28 = *(PMDL **)(v27 + 32);
      if ( (*(_BYTE *)(v4[3] + 41) & 1) != 0 )
      {
        BufferSize = 64;
        v57 = NetioAllocateMdl(&BufferSize);
        *v28 = v57;
        if ( v57 )
        {
          v57->Next = 0LL;
          NetioExtendNetBuffer(v27, BufferSize);
          v58 = BufferSize;
          *(_DWORD *)(v27 + 24) -= BufferSize;
          *(_DWORD *)(v27 + 88) += v58;
          *(_DWORD *)(v27 + 92) |= 4u;
        }
      }
      v29 = 0LL;
      v26[26] = *((unsigned int *)v4 + 14);
      v30 = v4[95];
      if ( v30 )
      {
        v31 = v30 + 640;
        if ( *(_QWORD *)(v30 + 664) )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v30 + 640));
          v59 = *(__int64 **)(v31 + 24);
          if ( v59 && (*(_DWORD *)(v31 + 16) & 0x20) == 0 )
          {
            if ( v59[1] )
              v59 += 2;
            v29 = *v59;
            if ( (int)EQoSReferenceQoSFlow(*v59) < 0 )
              v29 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v31 + 8));
        }
      }
      v26[21] = v29;
      if ( v4[124] && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
        v26[35] = *(_QWORD *)(v4[124] + 88);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpipTransferActivityIDToNBL(v26, v4, 23LL);
      v32 = v26[1];
      v33 = *(_QWORD *)(v32 + 8);
      if ( (*(_BYTE *)(v33 + 10) & 5) != 0 )
        v34 = *(PVOID *)(v33 + 24);
      else
        v34 = MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u);
      v35 = (__int64)v34 + *(unsigned int *)(v32 + 16);
      *(_WORD *)v35 = *((_WORD *)v4 + 56);
      *(_WORD *)(v35 + 2) = *((_WORD *)v4 + 57);
      if ( *((_DWORD *)v4 + 37) )
        v36 = *((_DWORD *)v4 + 32);
      else
        v36 = *((_DWORD *)v4 + 31);
      v74 = v36;
      *(_DWORD *)(v35 + 4) = _byteswap_ulong(v36);
      LOBYTE(v25) = 0;
      *(_DWORD *)(v35 + 8) = _byteswap_ulong(*((_DWORD *)v4 + 102));
      v37 = *((unsigned int *)v4 + 173);
      if ( (v37 & 0x2000) == 0 )
      {
LABEL_38:
        v39 = v25 | a2;
        *(_WORD *)(v35 + 14) = __ROR2__(v23, 8);
        *(_BYTE *)(v35 + 13) = v39;
        *(_WORD *)(v35 + 16) = 0;
        *(_BYTE *)(v35 + 12) = 4 * (v72 & 0xFC);
        v40 = *((_WORD *)v4 + 60);
        LOBYTE(v37) = (*((_DWORD *)v4 + 173) & 0x22000) == 0x2000;
        if ( ((unsigned __int8)v37 & ((v40 & 0x20) == 0)) != 0 )
        {
          if ( (v40 & 1) != 0 || (int)(v36 - *((_DWORD *)v4 + 33)) > 0 )
          {
            v61 = *(_DWORD *)(v32 + 92) & 0xFFFFFFFC | 2;
            *(_DWORD *)(v32 + 92) = v61;
            v41 = v61 & 0xFFFFFFDF;
          }
          else
          {
            *(_DWORD *)(v32 + 92) &= 0xFFFFFFFC;
            v41 = *(_DWORD *)(v32 + 92) & 0xFFFFFFDF;
          }
        }
        else
        {
          *(_DWORD *)(v32 + 92) &= 0xFFFFFFFC;
          v25 = 32LL;
          v37 = 0LL;
          if ( (*((_DWORD *)v4 + 173) & 0x2000) != 0 )
            v37 = 32LL;
          v41 = (unsigned int)v37 | *(_DWORD *)(v32 + 92) & 0xFFFFFFDF;
        }
        *(_DWORD *)(v32 + 92) = v41;
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v37, v41, v25) )
        {
          if ( v4[4] )
          {
            if ( (*((_WORD *)v4 + 345) & 0x100) == 0 )
            {
              BindingHandleByTcb = OlmQueryBindingHandleByTcb((__int64)v4);
              if ( (unsigned __int8)NetioNcmFastActiveReferenceRequest(11LL, 0LL, BindingHandleByTcb) )
              {
                v63 = v26[2];
                v64 = *(unsigned __int16 *)(v63 + 10);
                _InterlockedIncrement((volatile signed __int32 *)v4 + 26);
                *(_QWORD *)(v64 + v63 + 16) = v4;
                *((_WORD *)v4 + 345) |= 0x100u;
                *(_DWORD *)(v32 + 92) |= 0x40u;
              }
            }
          }
          if ( (*(_DWORD *)(v32 + 92) & 0x40) == 0 )
            *(_QWORD *)(*(unsigned __int16 *)(v26[2] + 10) + v26[2] + 16) = 0LL;
        }
        v42 = v39 & 4;
        if ( ((v42 == 0) & _bittest((const signed __int32 *)v4 + 29, 0xCu)) != 0
          && (int)(*((_DWORD *)v4 + 34) - v74) > 0 )
        {
          *(_BYTE *)(v35 + 13) |= 0x20u;
          v65 = *((_DWORD *)v4 + 34);
          if ( v65 - v74 > 0xFFFF )
            *(_WORD *)(v35 + 18) = -1;
          else
            *(_WORD *)(v35 + 18) = __ROR2__(v65 - v74, 8);
        }
        else
        {
          *(_WORD *)(v35 + 18) = 0;
        }
        if ( v72 == 20 )
        {
          v75 = 0;
        }
        else
        {
          TcpOptionsForTcbAckSend((__int64)v4, v35, v72, v77);
          v75 = 1;
        }
        v43 = 192LL * v77;
        ++*(_QWORD *)(*(_QWORD *)(v4[2] + 128) + v43 + 48);
        if ( v42 )
          ++*(_DWORD *)(*(_QWORD *)(v4[2] + 128) + v43 + 60);
        if ( (v4[83] & 0x20) != 0 )
        {
          v66 = v4[98];
          v67 = *((_DWORD *)v4 + 106);
          v68 = *(_QWORD *)(v66 + 40);
          if ( *(_DWORD *)(v68 + 4) > v67 )
          {
            *(_DWORD *)(v68 + 4) = v67;
            v66 = v4[98];
            v67 = *((_DWORD *)v4 + 106);
          }
          v69 = *(unsigned int **)(v66 + 40);
          if ( *v69 < v67 )
          {
            *v69 = v67;
            v66 = v4[98];
            v67 = *((_DWORD *)v4 + 106);
          }
          if ( *((_DWORD *)v4 + 158) == *((_DWORD *)v4 + 102)
            && (v70 = *(_QWORD *)(v66 + 40), *(_DWORD *)(v70 + 44) == v67) )
          {
            ++*(_DWORD *)(v70 + 12);
            ++*(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 40LL);
          }
          else
          {
            v71 = *(_QWORD *)(v66 + 40);
            if ( *(_DWORD *)(v71 + 40) )
            {
              *(_DWORD *)(v71 + 40) = 0;
              ++*(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 8LL);
            }
          }
          if ( (unsigned __int8)TcpTcbReassemblyDsackPending(v4) )
            ++*(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 16LL);
          *(_DWORD *)(*(_QWORD *)(v4[98] + 40) + 44LL) = *((_DWORD *)v4 + 106);
        }
        v44 = *((_WORD *)v4 + 332);
        if ( v44 && (v44 & 1) != 0 )
          ++*(_QWORD *)(*(_QWORD *)v4[98] + 16LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_ef20b102754339b498954eb4e546f31c_Traceguids,
            v4,
            *((_DWORD *)v4 + 102) - *((_DWORD *)v4 + 158));
        }
        v45 = v4[97];
        *((_DWORD *)v4 + 158) = *((_DWORD *)v4 + 102);
        if ( v45 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 120LL))(v45);
        if ( (_bittest((const signed __int32 *)v4 + 29, 0xFu) & ((v4[15] & 2) == 0)) != 0 )
          TcpTcbKeepAliveSend(v4, v26);
        KeReleaseSpinLock(v4, a3);
        v46 = v4[96];
        v47 = v4[2];
        v48 = v4[95];
        v49 = v75;
        v78 = *((_DWORD *)v4 + 83);
        v73 = *((_WORD *)v4 + 85);
        v84 = v4[3];
        v83 = v46;
        v80 = v47;
        if ( v84 && v45 && (!v75 || (*((_DWORD *)v4 + 173) & 0x40) != 0) && !v26[21] )
        {
          v50 = EQoSPolicyEpoch;
          v51 = (*(_DWORD *)(v48 + 32) & 0x40000000) == 0;
          v81 = 0;
          if ( v51
            && (*(_DWORD *)(v48 + 248) & 1) == 0
            && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v48 + 400), &v81)
            && *(_DWORD *)(v48 + 376) == v81
            && (v48 == -640LL || *(_DWORD *)(v48 + 660) == v50) )
          {
            v88 = 0;
            v91 = 0;
            v93 = 0;
            memset(v95, 0, sizeof(v95));
            v86[3] = v83;
            LOBYTE(v52) = a3 == 2;
            v86[4] = v84;
            v90 = 6;
            v86[2] = v4 + 14;
            v89 = v73;
            v92 = v82;
            v94 = v78;
            v53 = *(_QWORD *)(v80 + 48);
            v54 = *(_QWORD *)(v80 + 40);
            v86[1] = v48;
            v86[0] = v26;
            v86[5] = v45;
            v87 = 16;
            (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v53 + 24))(v54, v52, v86);
LABEL_68:
            if ( v45 )
              (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 128LL))(v45);
            return;
          }
          v49 = v75;
          v47 = v80;
        }
        memset(v96, 0, 0xC8uLL);
        v96[3] = v83;
        LOWORD(v96[7]) = 6;
        v96[2] = v4 + 14;
        HIDWORD(v96[7]) = v82;
        v96[4] = v84;
        HIDWORD(v96[6]) = v73;
        v96[1] = v48;
        HIDWORD(v96[8]) = v78;
        v96[5] = v45;
        do
        {
          v55 = v26;
          v96[0] = v26;
          if ( v26[20] || v26[40] )
          {
            LOWORD(v96[6]) = -1;
          }
          else
          {
            LOWORD(v96[6]) = 16;
            LOWORD(v96[8]) = v49;
          }
          v26 = (__int64 *)*v26;
          *v55 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v47 + 48) + 16LL))(*(_QWORD *)(v47 + 40), v96);
        }
        while ( v26 );
        v4 = v85;
        goto LABEL_68;
      }
      v38 = *((_DWORD *)v4 + 173);
      if ( (v37 & 0x8000) != 0 )
      {
        if ( *((int *)v4 + 27) >= 4 )
        {
          if ( (int)(v36 - *((_DWORD *)v4 + 33)) <= 0 || (v4[15] & 0x20) != 0 )
            goto LABEL_37;
          v38 = v37 & 0xFFFF7FFF;
          *((_DWORD *)v4 + 173) = v37 & 0xFFFF7FFF;
        }
        LOBYTE(v25) = 0x80;
      }
LABEL_37:
      if ( (v38 & 0x4000) != 0 )
      {
        LOBYTE(v25) = v25 | 0x40;
        if ( (v4[85] & 7) == 3 && *((int *)v4 + 27) >= 4 )
        {
          v37 = *((unsigned int *)v4 + 57);
          if ( !(_DWORD)v37
            || ((v60 = *((_DWORD *)v4 + 158), *((_DWORD *)v4 + 102) - v60 < (unsigned int)v37)
              ? (v37 = (unsigned int)(v60 - *((_DWORD *)v4 + 102) + v37), *((_DWORD *)v4 + 57) = v37)
              : (*((_DWORD *)v4 + 57) = 0, v37 = 0LL),
                !(_DWORD)v37) )
          {
            *((_DWORD *)v4 + 173) = v38 & 0xFFFFBFFF;
          }
        }
      }
      goto LABEL_38;
    }
    if ( (((v4[15] & 2) == 0) & _bittest((const signed __int32 *)v4 + 29, 0xFu)) != 0 )
    {
      TcpTcbKeepAliveSend(v4, 0LL);
      KeLowerIrql(a3);
    }
    else
    {
      KeReleaseSpinLock(v4, a3);
    }
  }
}
