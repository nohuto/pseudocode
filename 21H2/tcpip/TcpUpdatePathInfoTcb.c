/*
 * XREFs of TcpUpdatePathInfoTcb @ 0x1C005F340
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0002C18 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbKeepAliveSend @ 0x1C0004054 (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0004908 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0004A80 (TcpSackRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C000A1B0 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C005FD40 (TcpApplySynOptionsToTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009F078 (TcpContinueSpuriousRtoDetection.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF38 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF8FC (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C01044FC (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     TcpBwStopInboundEstimation @ 0x1C000222C (TcpBwStopInboundEstimation.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005EF00 (OlmQuerySegmentationOffloadSupport.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005FC70 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpUpdateTcbEstats @ 0x1C0060008 (TcpUpdateTcbEstats.c)
 *     TcpRefreshMssForTcb @ 0x1C00A67F0 (TcpRefreshMssForTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_qDD @ 0x1C010096C (WPP_SF_qDD.c)
 *     TcpBwStopOutboundEstimation @ 0x1C010F528 (TcpBwStopOutboundEstimation.c)
 *     TcpExitBHModeDuetoNextHopChange @ 0x1C011A7AC (TcpExitBHModeDuetoNextHopChange.c)
 */

__int64 __fastcall TcpUpdatePathInfoTcb(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // r14
  unsigned int v7; // edi
  char v8; // r12
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // edx
  __int64 v14; // r8
  char v15; // cl
  __int16 v16; // ax
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  char v23; // al
  char v24; // r14
  unsigned int v25; // esi
  int v26; // ecx
  __int64 v27; // r10
  unsigned int v28; // eax
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int16 v31; // ax
  int v32; // eax
  int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  int v37; // ecx
  __int16 v38; // dx
  unsigned int v39; // ecx
  unsigned int v40; // r10d
  unsigned int v41; // r11d
  unsigned int v42; // r9d
  signed __int64 v43; // rcx
  __int64 v44; // rdx
  __int16 v45; // ax
  __int64 v46; // rdx
  __int16 v47; // ax
  int v48; // eax
  __int16 v49; // di
  __int64 v50; // rcx
  KIRQL v51; // si
  __int64 v52; // rcx
  int v53; // edi
  __int16 v54; // cx
  __int64 v55; // rax
  int v56; // edx
  __int64 v57; // r8
  int v58; // r9d
  int v59; // ecx
  int v60; // eax
  int v61; // ecx
  __int64 result; // rax
  char v63; // r11
  __int64 v64; // r10
  char v65; // r11
  _BYTE *v66; // rcx
  __int64 v67; // rcx
  unsigned int v68; // eax
  unsigned __int16 v69; // di
  unsigned __int16 v70; // dx
  char v71; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v72[3]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v73; // [rsp+50h] [rbp-B8h] BYREF
  int v74; // [rsp+58h] [rbp-B0h]
  int v75; // [rsp+5Ch] [rbp-ACh]
  int v76; // [rsp+60h] [rbp-A8h] BYREF
  int v77; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v78; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v79[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v80; // [rsp+88h] [rbp-80h]
  _QWORD v81[4]; // [rsp+90h] [rbp-78h] BYREF
  int v82; // [rsp+B0h] [rbp-58h]
  int v83; // [rsp+B4h] [rbp-54h]
  char *v84; // [rsp+B8h] [rbp-50h]
  __int64 v85; // [rsp+C0h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v87[18]; // [rsp+E8h] [rbp-20h] BYREF

  memset(v87, 0, 0x88uLL);
  v6 = *(_QWORD *)(a1 + 776);
  v7 = 0;
  v75 = 0;
  v8 = 1;
  if ( !v6 || (*(_DWORD *)(a1 + 692) & 0x40) != 0 )
    v9 = 0LL;
  else
    v9 = *(_QWORD *)(v6 + 8);
  v87[14] = v6;
  if ( a2 )
  {
    v87[0] = a2;
    LOBYTE(v87[1]) = 17;
  }
  v10 = *(_QWORD *)(a1 + 16);
  v79[0] = *(_QWORD *)(a1 + 24);
  v79[2] = v87;
  v79[1] = *(_QWORD *)(a1 + 768);
  v11 = *(_QWORD *)(v10 + 48);
  v80 = 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD *))(v11 + 80))(v79);
  if ( v12 >= 0 )
  {
    v7 = v80;
    v75 = v80;
  }
  if ( v87[0] && a3 )
    *a3 = 1;
  v13 = *(_DWORD *)(a1 + 692);
  if ( v12 < 0 )
  {
    *(_DWORD *)(a1 + 692) = v13 | 4;
    TcpRefreshMssForTcb(a1, 0LL);
    goto LABEL_80;
  }
  v14 = v87[14];
  v15 = v13 ^ (LOBYTE(v87[15]) << 6);
  *(_DWORD *)(a1 + 172) = HIDWORD(v87[15]);
  v16 = WORD1(v87[1]);
  v17 = v13 ^ v15 & 0x40;
  v71 = 0;
  *(_QWORD *)(a1 + 776) = v14;
  *(_DWORD *)(a1 + 692) = v17;
  *(_WORD *)(a1 + 696) = v16;
  if ( (v17 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 116) &= 0xFFF9FFFF;
  }
  else if ( (*(_WORD *)(a1 + 120) & 0x400) != 0 )
  {
    if ( v14 == v6 )
      v8 = 0;
    else
      TcpExitBHModeDuetoNextHopChange(a1);
  }
  v18 = *(_QWORD *)(a1 + 16);
  v81[2] = 0LL;
  v85 = 1LL;
  v82 = 0;
  v81[0] = *(_QWORD *)(v18 + 40);
  v81[3] = *(_QWORD *)(a1 + 768);
  v19 = *(_QWORD *)(a1 + 24);
  v83 = 14;
  v20 = **(_QWORD **)(*(_QWORD *)v19 + 8LL);
  v84 = &v71;
  v21 = *(_QWORD *)(v18 + 48);
  v81[1] = v20;
  if ( (*(int (__fastcall **)(_QWORD *))(v21 + 248))(v81) < 0 )
  {
    v23 = 0;
    v71 = 0;
  }
  else
  {
    v23 = v71;
  }
  v24 = BYTE1(v87[15]);
  v25 = 0x20000;
  if ( BYTE1(v87[15]) || !v23 )
    v26 = 0x20000;
  else
    v26 = 0;
  v27 = *(_QWORD *)(a1 + 16);
  v28 = v26 | *(_DWORD *)(a1 + 692) & 0xFFFDFFFF;
  *(_DWORD *)(a1 + 692) = v28;
  if ( *(_WORD *)(v27 + 24) == 23 )
  {
    if ( v24 )
      *(_DWORD *)(a1 + 692) = v28 & 0xFFFFFFFD;
  }
  else
  {
    v24 = 0;
  }
  if ( v8 != 1 )
    goto LABEL_34;
  v29 = *(unsigned __int16 *)(a1 + 162);
  v30 = v87[2];
  v73 = v87[2];
  if ( (_WORD)v29
    && (unsigned __int16)(v29 + 20) >= (unsigned __int16)v29
    && v29 + 20 >= (unsigned __int64)v7
    && LODWORD(v87[2]) >= (unsigned int)v29 - (unsigned __int64)v7 + 20 )
  {
    v30 = v29 - v7 + 20;
    v73 = v30;
  }
  v31 = *(_WORD *)(v27 + 24);
  if ( v31 == 2 )
  {
    v32 = 0;
  }
  else
  {
    if ( v31 != 23 )
      goto LABEL_27;
    v32 = 41;
  }
  IpSecLookupApplicableOverheadToTcpConnection(
    v32,
    *(_QWORD *)(a1 + 760),
    *(_QWORD *)(a1 + 24),
    a1 + 112,
    *(_QWORD *)(a1 + 760),
    v30,
    (__int64)&v73);
  v30 = v73;
LABEL_27:
  v33 = 1240;
  v22 = 20LL;
  if ( (*(_BYTE *)(a1 + 683) & 1) == 0 || !v30 )
  {
    v30 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
      v30 = 1240;
  }
  if ( (*(_BYTE *)(a1 + 681) & 4) != 0 )
    v22 = 32LL;
  if ( v30 <= (unsigned int)v22 )
  {
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) != 23 )
      v33 = 556;
  }
  else
  {
    v33 = v30;
  }
  v34 = v33 - v22;
  *(_DWORD *)(a1 + 164) = v34;
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
  {
    v67 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
    v68 = v34;
    if ( *(_DWORD *)(v67 + 116) < v34 )
    {
      *(_DWORD *)(v67 + 116) = v34;
      v68 = *(_DWORD *)(a1 + 164);
    }
    if ( *(_DWORD *)(v67 + 120) > v68 )
      *(_DWORD *)(v67 + 120) = v68;
  }
LABEL_34:
  v35 = *(_QWORD *)(a1 + 24);
  v36 = v87[12];
  if ( v35
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v35 + 8LL) + 48LL) + 20LL) == 131
    && v87[12] <= 0x5F5E0FFuLL )
  {
    v36 = 99999999LL;
  }
  v37 = *(_DWORD *)(a1 + 692);
  if ( (v37 & 0x40) != 0 && v36 <= 0x3B9ACA00 )
    v36 = 1000000000LL;
  if ( *(char *)(a1 + 680) >= 0 && v36 )
  {
    if ( v36 < 0x5F5E100 )
    {
      v25 = 0xFFFF;
    }
    else if ( v36 >= 0x3B9ACA00 )
    {
      if ( v36 < 0x9502F9000LL )
      {
        v25 = 0x40000;
      }
      else
      {
        v25 = 1572864;
        if ( v36 < 0x174876E800LL )
          v25 = 0x80000;
      }
    }
    v38 = *(_WORD *)(a1 + 122);
    if ( (v38 & 0x80u) != 0
      || ((((int)(*(_DWORD *)(a1 + 644) << 8) >> 8) - 1) & 0xFFFFFFFD) == 0
      || (v37 & 1) != 0 && (*(_DWORD *)(a1 + 600) & 0xFFFFFFF8) < 0x1F40 )
    {
      *(_WORD *)(a1 + 122) = v38 | 0x80;
      v25 *= 8;
    }
    v39 = *(_DWORD *)(a1 + 648);
    v22 = v39;
    if ( v25 > v39 )
      v22 = v25;
    if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)(a1 + 784) + 64LL) = v22;
    }
    else if ( (_DWORD)v22 != v39 )
    {
      v40 = *(_DWORD *)(a1 + 164);
      v41 = 0xFFFF << *(_BYTE *)(a1 + 689);
      *(_DWORD *)(a1 + 648) = v22;
      if ( v40 )
      {
        v42 = (unsigned int)v22 / v40;
        if ( (unsigned int)v22 / v40 < 4 )
        {
          v43 = 4 * v40;
        }
        else if ( (_DWORD)v22 == v42 * v40 )
        {
          v43 = (unsigned int)v22;
        }
        else
        {
          v43 = ++v42 * (unsigned __int64)v40;
        }
        if ( v43 > v41 )
        {
          if ( v41 == v42 * v40 )
            LODWORD(v43) = v41;
          else
            LODWORD(v43) = v41 - v41 % v40;
        }
        *(_DWORD *)(a1 + 648) = v43;
      }
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  v44 = *(unsigned __int16 *)(a1 + 664);
  v45 = *(_WORD *)(a1 + 664) & 0x40;
  if ( LOBYTE(v87[5]) )
  {
    if ( !v45 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 44LL) )
    {
      *(_WORD *)(a1 + 664) = v44 | 0x40;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22LL,
            &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v45 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL) + 44LL) )
  {
    LOBYTE(v44) = 1;
    TcpBwStopOutboundEstimation(a1, v44);
  }
  v46 = *(unsigned __int16 *)(a1 + 664);
  v47 = *(_WORD *)(a1 + 664) & 0x80;
  if ( LOBYTE(v87[8]) )
  {
    if ( !v47 || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 44LL) )
    {
      *(_WORD *)(a1 + 664) = v46 | 0x80;
      if ( (int)TcpUpdateTcbEstats(a1) >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 40LL));
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 44LL) = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            24LL,
            &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
            a1,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 40LL),
            1);
        }
      }
    }
  }
  else if ( v47 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) + 44LL) )
  {
    LOBYTE(v46) = 1;
    TcpBwStopInboundEstimation(a1, v46, v22);
  }
  v48 = *(_DWORD *)(a1 + 692);
  v49 = *(_WORD *)(a1 + 112);
  v50 = *(_QWORD *)(a1 + 24);
  v74 = 0;
  if ( (v48 & 0x40) != 0 )
    goto LABEL_126;
  if ( v50 && dword_1C0206FB4 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v50 + 8LL) + 56LL) != 1 )
  {
    v54 = 0;
    goto LABEL_71;
  }
  v51 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0207F58);
  if ( !KeTestSpinLock(&qword_1C0207F50) )
  {
    _InterlockedDecrement(&dword_1C0207F58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0207F50, &LockHandle);
    _InterlockedIncrement(&dword_1C0207F58);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v52 = qword_1C02083E0;
  if ( (__int64 *)qword_1C02083E0 == &qword_1C02083E0 )
    goto LABEL_69;
  v69 = __ROR2__(v49, 8);
  while ( 1 )
  {
    v70 = __ROR2__(*(_WORD *)(v52 + 16), 8);
    if ( v70 <= v69 && v69 < (unsigned __int16)(v70 + *(_WORD *)(v52 + 18)) )
      break;
    v52 = *(_QWORD *)v52;
    if ( (__int64 *)v52 == &qword_1C02083E0 )
      goto LABEL_69;
  }
  if ( (__int64 *)v52 == &qword_1C02083E0 || !v52 )
  {
LABEL_69:
    v53 = -1073741275;
  }
  else
  {
    v53 = 0;
    v74 = *(_DWORD *)(v52 + 20);
  }
  _InterlockedDecrement(&dword_1C0207F58);
  KeLowerIrql(v51);
  v54 = 1;
  if ( v53 >= 0 && !v74 )
LABEL_126:
    v54 = 0;
LABEL_71:
  *(_WORD *)(a1 + 690) = v54 | *(_WORD *)(a1 + 690) & 0xFFFE;
  v55 = *(_QWORD *)(a1 + 776);
  if ( !v55 || (v56 = *(_DWORD *)(a1 + 692), (v56 & 0x40) != 0) )
  {
    v56 = *(_DWORD *)(a1 + 692);
    *(_WORD *)(a1 + 672) = 200;
    if ( (v56 & 0x40) != 0 )
      *(_BYTE *)(a1 + 675) = 1;
    else
      *(_BYTE *)(a1 + 675) = 2;
LABEL_122:
    *(_DWORD *)(a1 + 692) = v56 | 4;
    goto LABEL_80;
  }
  v57 = *(_QWORD *)(v55 + 8);
  v58 = *(_DWORD *)(a1 + 644);
  v59 = v58 << 8 >> 8;
  if ( v59 < 5 )
  {
    v63 = *(_BYTE *)(a1 + 684);
    v64 = 10 * ((__int64)(int)(*(_DWORD *)(a1 + 644) << 8) >> 8);
    *(_WORD *)(a1 + 672) = TcpTemplates[v64 + 4];
    v65 = v63 & 0x20;
    if ( !v65 )
      *(_BYTE *)(a1 + 675) = HIBYTE(TcpTemplates[v64 + 6]);
    if ( !TcpSupplementalRos && (v58 & 0x1000000) == 0 && (unsigned int)(v59 - 3) > 1 )
    {
      v66 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
      if ( v66 )
      {
        if ( v66 != (_BYTE *)-80LL )
        {
          if ( v66[88] )
            *(_WORD *)(a1 + 672) = (unsigned __int8)v66[82];
          if ( v66[92] && !v65 )
            *(_BYTE *)(a1 + 675) = v66[80];
        }
      }
    }
  }
  if ( !v57 )
    goto LABEL_122;
  if ( v9 )
  {
    if ( v9 == v57 )
      goto LABEL_80;
    goto LABEL_122;
  }
  if ( (v56 & 4) == 0 && !v24 )
  {
    LODWORD(v78) = 0;
    v77 = 0;
    v76 = 0;
    v72[0] = 0;
    v60 = OlmQuerySegmentationOffloadSupport(a1, &v78, &v77, &v76, (bool *)v72 + 1, (bool *)v72);
    v61 = *(_DWORD *)(a1 + 692);
    if ( v60 < 0 )
      *(_DWORD *)(a1 + 692) = v61 & 0xFFFFFFFD;
    else
      *(_DWORD *)(a1 + 692) = v61 | 2;
  }
LABEL_80:
  result = *(unsigned int *)(a1 + 164);
  if ( *(_DWORD *)(a1 + 192) < (unsigned int)result )
  {
    *(_DWORD *)(a1 + 192) = result;
    result = (unsigned int)(2 * result);
    if ( *(_DWORD *)(a1 + 196) < (unsigned int)result )
      *(_DWORD *)(a1 + 196) = result;
  }
  return result;
}
