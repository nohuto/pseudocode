/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00936D8
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000C09C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0057FE0 (TcpUpdatePathInfoTcb.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0093F34 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDD18 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C010097C (WPP_SF_qDd.c)
 *     LedbatEtwEvent @ 0x1C0114CA0 (LedbatEtwEvent.c)
 *     CTcpSpuriousTimeout @ 0x1C0118DF4 (CTcpSpuriousTimeout.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(_WORD *SpinLock, int a2)
{
  unsigned int LockArray_high; // ecx
  int v4; // r14d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rdi
  unsigned __int64 v7; // rdi
  unsigned __int16 v8; // r9
  unsigned int v9; // ecx
  unsigned int v10; // r10d
  unsigned __int64 v11; // rdi
  __int16 v12; // dx
  unsigned __int16 v13; // dx
  unsigned int *v14; // r10
  unsigned int v15; // r8d
  KSPIN_LOCK v16; // rax
  unsigned int v17; // r9d
  unsigned int v18; // r11d
  unsigned int v19; // eax
  unsigned int v20; // ecx
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // rdi
  unsigned __int64 v23; // rax
  unsigned __int16 v25; // dx
  char v26; // r15
  _DWORD *v27; // rdx
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  unsigned int v31; // ebx
  int v32; // ecx
  int v33; // r9d
  KSPIN_LOCK v34; // rdx
  unsigned __int64 v35; // r11
  unsigned int v36; // ecx
  unsigned __int64 v37; // r9
  __int64 *v38; // r8
  int v39; // r10d
  unsigned __int64 v40; // rax
  unsigned int v41; // eax
  __int128 *v42; // rdx
  _QWORD *v43; // rbx
  KSPIN_LOCK v44; // rdi
  KSPIN_LOCK v45; // r13
  __int16 v46; // r15
  _QWORD *v47; // rax
  __int16 v48; // ax
  unsigned int *v49; // r11
  KSPIN_LOCK v50; // rax
  unsigned int v51; // r9d
  unsigned int v52; // r10d
  unsigned int v53; // ecx
  KSPIN_LOCK v54; // rbx
  KSPIN_LOCK *v55; // r14
  unsigned __int64 v56; // rax
  _DWORD *v57; // rcx
  int v58; // ebx
  KSPIN_LOCK v59; // rdx
  unsigned int v60; // ecx
  unsigned __int64 v61; // r11
  KSPIN_LOCK v62; // r9
  KSPIN_LOCK v63; // r8
  unsigned int v64; // r10d
  KSPIN_LOCK v65; // rax
  unsigned int v66; // eax
  __int64 v67; // rdx
  int v68; // [rsp+28h] [rbp-E0h]
  int v69; // [rsp+28h] [rbp-E0h]
  int v70; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v71; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v72; // [rsp+60h] [rbp-A8h]
  __int128 v73; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v74; // [rsp+78h] [rbp-90h]
  __int64 v75; // [rsp+88h] [rbp-80h]
  int v76; // [rsp+90h] [rbp-78h]
  unsigned int v77; // [rsp+94h] [rbp-74h]
  __int128 v78; // [rsp+A8h] [rbp-60h]
  __int64 v79; // [rsp+B8h] [rbp-50h]
  _QWORD v80[26]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v81[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v82[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  v76 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a2;
  v72 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = SpinLock[60];
  v9 = (unsigned int)(*((_DWORD *)SpinLock + 31) - *((_DWORD *)SpinLock + 202)) >> 31;
  LOBYTE(v70) = 0;
  v10 = HIBYTE(v8) & 3;
  v11 = v7 / 0x3E8;
  v77 = v10;
  v12 = HIBYTE(v8);
  if ( !(_BYTE)v9 )
  {
    if ( (HIBYTE(v8) & 3) == 3 || v10 == 3 )
    {
      v13 = v8;
    }
    else
    {
      v13 = v8 ^ (v8 ^ ((v12 - 1) << 8)) & 0x300;
      SpinLock[60] = v13;
    }
    if ( (SpinLock[345] & 0x800) != 0 )
    {
      v14 = (unsigned int *)(SpinLock + 98);
      v15 = 3 - (HIBYTE(v13) & 3);
      v16 = *((_QWORD *)SpinLock + 100);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v16 + 8);
        v18 = *(_DWORD *)(v16 + 12);
      }
      else
      {
        v17 = *v14;
        v18 = *v14;
      }
      if ( (SpinLock[340] & 7) == 1 )
        goto LABEL_121;
      if ( (SpinLock[340] & 7) != 2 )
      {
        if ( (SpinLock[340] & 7) != 3 )
        {
          if ( (SpinLock[340] & 7) == 4 )
          {
            if ( v15 > 1 )
              *((_DWORD *)SpinLock + 48) = 3 * *((_DWORD *)SpinLock + 41);
            LedbatEtwEvent(SpinLock + 104, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          }
          else if ( (SpinLock[340] & 7) == 5 )
          {
            if ( v15 > 1 )
            {
              v19 = 3 * *((_DWORD *)SpinLock + 41);
              *((_DWORD *)SpinLock + 48) = v19;
            }
            else
            {
              v19 = *((_DWORD *)SpinLock + 48);
            }
            if ( v19 >= *v14 )
            {
              v20 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (TcpStartedModules & 0x100) != 0 )
              {
                v21 = MEMORY[0xFFFFF78000000008];
                v22 = &TimerTable[51 * v20];
                if ( MEMORY[0xFFFFF78000000008] != v22[3] )
                {
                  v22[2] = TcpConvertPerformanceCounterToMicroseconds(
                             (__int64)&TimerTable[51 * v20],
                             MEMORY[0xFFFFF78000000008]);
                  v22[3] = v21;
                }
                v23 = v22[2];
              }
              else
              {
                v23 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              }
              *((_QWORD *)SpinLock + 26) = v23 >> 10;
            }
          }
          goto LABEL_24;
        }
LABEL_121:
        if ( v15 > 1 )
          *((_DWORD *)SpinLock + 48) = 3 * *((_DWORD *)SpinLock + 41);
        goto LABEL_24;
      }
      CTcpSpuriousTimeout(
        (_DWORD)SpinLock + 208,
        (_DWORD)SpinLock + 192,
        (_DWORD)SpinLock + 196,
        *((_DWORD *)SpinLock + 41),
        0,
        v17,
        v18,
        v15);
    }
LABEL_24:
    SpinLock[60] &= 0xFCFFu;
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206C42 & 0x20) != 0 )
    {
      v68 = *((_DWORD *)SpinLock + 32);
      v81[1] = 0LL;
      v81[0] = SpinLock;
      McTemplateK0pq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SPURIOUS_RTO_DETECTION_END,
        v81,
        SpinLock,
        v68);
    }
    return 0;
  }
  v25 = v8 ^ (v8 ^ ((v12 - 1) << 8)) & 0x300;
  SpinLock[60] = v25;
  if ( (v25 & 0x300) != 0x200 )
  {
    v48 = SpinLock[332];
    if ( v48 && (v48 & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 128LL);
      v25 = SpinLock[60];
    }
    if ( (SpinLock[345] & 0x800) != 0 )
    {
      v49 = (unsigned int *)(SpinLock + 98);
      v50 = *((_QWORD *)SpinLock + 100);
      if ( v50 )
      {
        v51 = *(_DWORD *)(v50 + 8);
        v52 = *(_DWORD *)(v50 + 12);
      }
      else
      {
        v51 = *v49;
        v52 = *v49;
      }
      switch ( SpinLock[340] & 7 )
      {
        case 1:
          goto LABEL_131;
        case 2:
          CTcpSpuriousTimeout(
            (_DWORD)SpinLock + 208,
            (_DWORD)SpinLock + 192,
            (_DWORD)SpinLock + 196,
            *((_DWORD *)SpinLock + 41),
            1,
            v51,
            v52,
            3 - (HIBYTE(v25) & 3));
          break;
        case 3:
LABEL_131:
          *v49 = v51;
          *((_DWORD *)SpinLock + 48) = v52;
          break;
        case 4:
          *v49 = v51;
          *((_DWORD *)SpinLock + 48) = v52;
          LedbatEtwEvent(SpinLock + 104, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          break;
        case 5:
          *v49 = v51;
          *((_DWORD *)SpinLock + 48) = v52;
          if ( v52 >= *v49 )
          {
            v53 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v54 = MEMORY[0xFFFFF78000000008];
              v55 = &TimerTable[51 * v53];
              if ( MEMORY[0xFFFFF78000000008] != v55[3] )
              {
                v55[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * v53],
                           MEMORY[0xFFFFF78000000008]);
                v55[3] = v54;
              }
              v56 = v55[2];
              v4 = v76;
            }
            else
            {
              v56 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            *((_QWORD *)SpinLock + 26) = v56 >> 10;
          }
          break;
      }
    }
    v57 = (_DWORD *)*((_QWORD *)SpinLock + 100);
    SpinLock[60] &= 0xFCFFu;
    v26 = 1;
    *v57 = *((_DWORD *)SpinLock + 31);
    if ( (SpinLock[332] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 8LL) + 8LL);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206C42 & 0x20) != 0 )
    {
      v69 = *((_DWORD *)SpinLock + 32);
      v82[1] = 0LL;
      v82[0] = SpinLock;
      McTemplateK0pq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        v82,
        SpinLock,
        v69);
    }
    v58 = *((_DWORD *)SpinLock + 33);
    v59 = *((_QWORD *)SpinLock + 43);
    v60 = v58 - *((_DWORD *)SpinLock + 31);
    v61 = *((_QWORD *)SpinLock + 42);
    v79 = 0LL;
    v78 = 0LL;
    if ( v59 )
    {
      v62 = *(_QWORD *)(v59 + 24);
      v63 = *(_QWORD *)(v59 + 8);
      v64 = *(_DWORD *)(v59 + 16);
      *(_QWORD *)&v78 = v62;
    }
    else
    {
      v64 = v79;
      v63 = *((_QWORD *)&v78 + 1);
      v62 = v78;
    }
    v65 = v60;
    if ( v60 >= v61 )
    {
      v59 = 0LL;
    }
    else
    {
      while ( v65 >= v62 )
      {
        v59 = *(_QWORD *)v59;
        v60 -= v78;
        v65 = v60;
        v62 = *(_QWORD *)(v59 + 24);
        v63 = *(_QWORD *)(v59 + 8);
        v64 = *(_DWORD *)(v59 + 16);
        *(_QWORD *)&v78 = v62;
      }
      if ( v60 )
      {
        v62 -= v60;
        v66 = *(_DWORD *)(v63 + 40) - v64;
        if ( v60 >= v66 )
        {
          do
          {
            v63 = *(_QWORD *)v63;
            v60 -= v66;
            v66 = *(_DWORD *)(v63 + 40);
          }
          while ( v60 >= v66 );
          v64 = v60;
        }
        else
        {
          v64 += v60;
        }
      }
    }
    *((_DWORD *)SpinLock + 32) = v58;
    *((_QWORD *)SpinLock + 45) = v59;
    if ( v59 )
    {
      *((_QWORD *)SpinLock + 46) = v62;
      *((_QWORD *)SpinLock + 47) = v63;
      *((_DWORD *)SpinLock + 96) = v64;
    }
    if ( v4 )
      return 0;
    goto LABEL_32;
  }
  if ( v4 )
  {
    v67 = v10;
LABEL_105:
    TcpTerminateSpuriousRtoDetection(SpinLock, v67);
    return 0;
  }
  v26 = 0;
LABEL_32:
  v27 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v27[7] != *((_DWORD *)SpinLock + 43) || v27[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v27 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v28 = *((_DWORD *)SpinLock + 41);
  v29 = *((_DWORD *)SpinLock + 33);
  v30 = *((_DWORD *)SpinLock + 31);
  v31 = 2 * v28;
  if ( v30 + *((_DWORD *)SpinLock + 84) - v29 - 2 * v28 < 0 || (int)(v30 + *((_DWORD *)SpinLock + 37) - v29 - v31) < 0 )
  {
    if ( v30 + *((_DWORD *)SpinLock + 84) - v28 - v29 < 0
      || (v31 = *((_DWORD *)SpinLock + 41), v30 + *((_DWORD *)SpinLock + 37) - v28 - v29 < 0) )
    {
      v31 = 0;
    }
  }
  v71 = 0;
  if ( v31 )
  {
    if ( (SpinLock[60] & 0x300) != 0 )
    {
      v73 = 0LL;
      v75 = 0LL;
      v74 = 0LL;
      v32 = v29;
      v33 = v30;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_a9e568c91e0b3daf57e5b6027748aa8b_Traceguids,
          SpinLock,
          v31,
          v29);
        v32 = *((_DWORD *)SpinLock + 33);
        v33 = *((_DWORD *)SpinLock + 31);
      }
      v34 = *((_QWORD *)SpinLock + 43);
      v35 = *((_QWORD *)SpinLock + 42);
      LODWORD(v73) = v32;
      v36 = v32 - v33;
      *((_QWORD *)&v73 + 1) = v34;
      if ( v34 )
      {
        v37 = *(_QWORD *)(v34 + 24);
        *(_QWORD *)&v74 = v37;
        v38 = *(__int64 **)(v34 + 8);
        *((_QWORD *)&v74 + 1) = v38;
        v39 = *(_DWORD *)(v34 + 16);
        LODWORD(v75) = v39;
      }
      else
      {
        v39 = v75;
        v38 = (__int64 *)*((_QWORD *)&v74 + 1);
        v37 = v74;
      }
      v40 = v36;
      if ( v36 >= v35 )
      {
        *((_QWORD *)&v73 + 1) = 0LL;
      }
      else
      {
        while ( v40 >= v37 )
        {
          v34 = *(_QWORD *)v34;
          v36 -= v74;
          *((_QWORD *)&v73 + 1) = v34;
          v40 = v36;
          v37 = *(_QWORD *)(v34 + 24);
          *(_QWORD *)&v74 = v37;
          v38 = *(__int64 **)(v34 + 8);
          *((_QWORD *)&v74 + 1) = v38;
          v39 = *(_DWORD *)(v34 + 16);
          LODWORD(v75) = v39;
        }
        if ( v36 )
        {
          *(_QWORD *)&v74 = v37 - v36;
          v41 = *((_DWORD *)v38 + 10) - v39;
          if ( v36 >= v41 )
          {
            do
            {
              v38 = (__int64 *)*v38;
              v36 -= v41;
              v41 = *((_DWORD *)v38 + 10);
            }
            while ( v36 >= v41 );
            *((_QWORD *)&v74 + 1) = v38;
            LODWORD(v75) = v36;
          }
          else
          {
            LODWORD(v75) = v36 + v39;
          }
        }
      }
      v42 = &v73;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_a9e568c91e0b3daf57e5b6027748aa8b_Traceguids,
          SpinLock,
          v31,
          *((_DWORD *)SpinLock + 32));
      }
      v42 = 0LL;
    }
    v43 = (_QWORD *)TcpBeginTcbSend((unsigned __int64)SpinLock, v42, v31, 16, &v71, &v70, v72, v11, 0LL);
    if ( v43 )
    {
      v44 = *((_QWORD *)SpinLock + 97);
      if ( v44 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 120LL))(*((_QWORD *)SpinLock + 97));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v45 = *((_QWORD *)SpinLock + 2);
      v46 = v71 & 2;
      memset(v80, 0, 0xC8uLL);
      v80[3] = *((_QWORD *)SpinLock + 96);
      LOWORD(v80[7]) = 6;
      v80[1] = *((_QWORD *)SpinLock + 95);
      v80[2] = SpinLock + 56;
      HIDWORD(v80[7]) = (unsigned __int8)v70;
      v80[4] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v80[6]) = (unsigned __int16)SpinLock[85];
      HIDWORD(v80[8]) = *((_DWORD *)SpinLock + 83);
      v80[5] = v44;
      do
      {
        v80[0] = v43;
        v47 = v43;
        if ( v43[20] || v43[40] )
        {
          LOWORD(v80[6]) = -1;
        }
        else
        {
          LOWORD(v80[6]) = 16;
          LOWORD(v80[8]) = v46;
        }
        v43 = (_QWORD *)*v43;
        *v47 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v45 + 48) + 16LL))(*(_QWORD *)(v45 + 40), v80);
      }
      while ( v43 );
      if ( v44 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v44);
      return 1;
    }
  }
  if ( (SpinLock[60] & 0x300) != 0 )
  {
    v67 = v77;
    goto LABEL_105;
  }
  if ( !v26 )
    return 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return 1;
}
