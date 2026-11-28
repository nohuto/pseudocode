/*
 * XREFs of USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EFE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0005730 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_TxSetState @ 0x1C000AF90 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B1D4 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011790 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C00119B0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_iRemovePriorityTransfer @ 0x1C0011E60 (USBPORT_Core_iRemovePriorityTransfer.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0014AAC (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_Core_UsbDoneDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // r12
  KIRQL v4; // si
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 NextPriorityTransfer; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR v19; // r8
  ULONG_PTR v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  ULONG_PTR v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  _QWORD *v47; // rdi
  _QWORD *v48; // rcx
  ULONG_PTR v49; // rsi
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r9
  BOOLEAN v53; // r14
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  int *v57; // rdi
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  _QWORD *v62; // rdx
  _QWORD *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  BOOLEAN inserted; // al
  int *v68; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-60h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(v3 + 4432);
  v11 = *(_QWORD *)(a1 + 64);
  if ( v10 == v3 + 4432 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v58 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v58 = 828859000;
      *(_QWORD *)(v58 + 8) = a2;
      *(_QWORD *)(v58 + 16) = a1;
      *(_QWORD *)(v58 + 24) = 0LL;
    }
    v12 = 0LL;
  }
  else
  {
    v12 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v12;
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811953732;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
  if ( !NextPriorityTransfer )
    goto LABEL_30;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 828730948;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = NextPriorityTransfer;
    }
    v19 = *(_QWORD *)(NextPriorityTransfer + 440);
    if ( *(_DWORD *)(v19 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x66725045uLL, 0LL);
    v20 = *(_QWORD *)(v19 + 24);
    if ( *(_DWORD *)(v20 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x50456368uLL, 0LL);
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 845508164;
      *(_QWORD *)(v22 + 8) = NextPriorityTransfer;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = v20;
      v23 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 862285380;
        *(_QWORD *)(v24 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v24 + 16) = 0LL;
        *(_QWORD *)(v24 + 24) = *(int *)(NextPriorityTransfer + 112);
      }
    }
    v25 = *(_DWORD *)(NextPriorityTransfer + 112);
    if ( v25 == 9 || v25 == 6 )
      goto LABEL_32;
    if ( v25 != 5 )
    {
      if ( v25 <= 9 || v25 > 11 )
      {
LABEL_22:
        NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
        goto LABEL_23;
      }
LABEL_32:
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_DWORD *)v32 = 895839812;
        *(_QWORD *)(v32 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v32 + 16) = *(int *)(NextPriorityTransfer + 216);
        *(_QWORD *)(v32 + 24) = *(int *)(NextPriorityTransfer + 112);
        v31 = *(_QWORD *)(a1 + 64);
      }
      if ( *(_DWORD *)(NextPriorityTransfer + 52) == 2 )
      {
        if ( *(_QWORD *)(v31 + 40) )
        {
          v64 = *(_QWORD *)(v31 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
          *(_DWORD *)v64 = 912617028;
          *(_QWORD *)(v64 + 8) = NextPriorityTransfer;
          *(_QWORD *)(v64 + 16) = 0LL;
          *(_QWORD *)(v64 + 24) = 0LL;
        }
        USBPORT_Core_iRemovePriorityTransfer(a1, NextPriorityTransfer);
        USBPORT_TxSetState(a1, v65, NextPriorityTransfer, 10, 16);
        *(_DWORD *)(NextPriorityTransfer + 216) = 1001;
        goto LABEL_22;
      }
      if ( *(_QWORD *)(v31 + 40) )
      {
        v33 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_DWORD *)v33 = 929394244;
        *(_QWORD *)(v33 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v33 + 16) = 0LL;
        *(_QWORD *)(v33 + 24) = 0LL;
        v34 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 1164141924;
          *(_QWORD *)(v35 + 8) = NextPriorityTransfer;
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(v35 + 24) = v20;
        }
      }
      if ( *(_DWORD *)(NextPriorityTransfer + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, NextPriorityTransfer, 0x43787254uLL, 0LL);
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 1701602668;
        *(_QWORD *)(v37 + 8) = 0LL;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = NextPriorityTransfer + 264;
      }
      v38 = (_QWORD *)(NextPriorityTransfer + 264);
      v39 = *(_QWORD *)(NextPriorityTransfer + 264);
      if ( *(_QWORD *)(v39 + 8) != NextPriorityTransfer + 264 )
        goto LABEL_106;
      v40 = *(_QWORD **)(NextPriorityTransfer + 272);
      if ( (_QWORD *)*v40 != v38 )
        goto LABEL_106;
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      *v38 = 0LL;
      *(_QWORD *)(NextPriorityTransfer + 272) = 0LL;
      USBPORT_Core_iRemovePriorityTransfer(a1, NextPriorityTransfer);
      v41 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v41 + 40) )
      {
        v42 = *(_QWORD *)(v41 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
        *(_DWORD *)v42 = 946171460;
        *(_QWORD *)(v42 + 8) = NextPriorityTransfer;
        *(_QWORD *)(v42 + 16) = *(int *)(NextPriorityTransfer + 216);
        *(_QWORD *)(v42 + 24) = *(int *)(NextPriorityTransfer + 112);
        v41 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v41 + 40) )
        {
          v43 = *(_QWORD *)(v41 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
          *(_DWORD *)v43 = 812929908;
          *(_QWORD *)(v43 + 8) = NextPriorityTransfer;
          *(_QWORD *)(v43 + 16) = 10LL;
          *(_QWORD *)(v43 + 24) = 13LL;
          v41 = *(_QWORD *)(a1 + 64);
        }
      }
      if ( *(_DWORD *)v41 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v41, 0x4F444648uLL, 0LL);
      v44 = *(_DWORD *)(NextPriorityTransfer + 112);
      if ( v44 == 1 || v44 == 4 )
        --*(_DWORD *)(v41 + 4368);
      v45 = ((unsigned __int8)*(_DWORD *)(NextPriorityTransfer + 616) + 1) & 0xF;
      *(_DWORD *)(NextPriorityTransfer + 616) = v45;
      v45 *= 2LL;
      *(_DWORD *)(NextPriorityTransfer + 8 * v45 + 620) = 10;
      *(_DWORD *)(NextPriorityTransfer + 8 * v45 + 624) = *(_DWORD *)(NextPriorityTransfer + 112);
      *(_DWORD *)(NextPriorityTransfer + 8 * v45 + 628) = 13;
      v46 = *(_DWORD *)(NextPriorityTransfer + 216);
      *(_DWORD *)(NextPriorityTransfer + 112) = 13;
      switch ( v46 )
      {
        case 5:
          *(_DWORD *)(NextPriorityTransfer + 216) = 3;
          break;
        case 4:
          *(_DWORD *)(NextPriorityTransfer + 216) = 2;
          break;
        case 12:
          *(_DWORD *)(NextPriorityTransfer + 216) = 10;
          break;
      }
      v47 = (_QWORD *)(NextPriorityTransfer + 296);
      v48 = *(_QWORD **)(v3 + 4400);
      if ( *v48 != v3 + 4392 )
        goto LABEL_106;
      v47[1] = v48;
      *v47 = v3 + 4392;
      *v48 = v47;
      *(_QWORD *)(v3 + 4400) = v47;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      v49 = v3 + 3912;
      if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
      v50 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v50 + 40) )
      {
        v51 = *(_QWORD *)(v50 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
        *(_DWORD *)v51 = 828994392;
        *(_QWORD *)(v51 + 8) = v49;
        *(_QWORD *)(v51 + 16) = 0LL;
        *(_QWORD *)(v51 + 24) = 0LL;
      }
      v52 = *(unsigned int *)(v3 + 4228);
      if ( (_DWORD)v52 == 1 )
      {
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
          && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
        {
          inserted = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
          v68 = *(int **)(a1 + 64);
          v53 = inserted;
          USBPORT_AssertSig((ULONG_PTR)v68, *v68, 0x4F444648u);
          ++v68[1520];
        }
        else
        {
          v53 = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
        }
        if ( v53 )
        {
          v54 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v54 + 40) )
          {
            v55 = *(_QWORD *)(v54 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
            *(_DWORD *)v55 = 812929912;
            *(_QWORD *)(v55 + 8) = v49;
            *(_QWORD *)(v55 + 16) = 7LL;
            *(_QWORD *)(v55 + 24) = 2LL;
          }
          v56 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v56;
          v56 *= 2LL;
          *(_DWORD *)(v49 + 8 * v56 + 324) = 7;
          *(_DWORD *)(v49 + 8 * v56 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v49 + 8 * v56 + 332) = 2;
          *(_DWORD *)(v3 + 4228) = 2;
          goto LABEL_63;
        }
        v66 = 9LL;
        goto LABEL_100;
      }
      if ( (_DWORD)v52 != 2 )
      {
        if ( (_DWORD)v52 == 3 )
        {
          v66 = 7LL;
LABEL_100:
          v52 = 4LL;
          goto LABEL_101;
        }
        if ( (int)v52 <= 3 || (int)v52 > 5 && (_DWORD)v52 != 7 )
        {
LABEL_63:
          v57 = *(int **)(a1 + 64);
          USBPORT_AssertSig((ULONG_PTR)v57, *v57, 0x4F444648u);
          if ( v57[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3456));
          goto LABEL_22;
        }
      }
      v66 = 7LL;
LABEL_101:
      USBPORT_Xdpc_iSetState(a1, v3 + 3912, v66, v52);
      goto LABEL_63;
    }
    v59 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v59 + 40) )
    {
      v60 = *(_QWORD *)(v59 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
      *(_DWORD *)v60 = 879062596;
      *(_QWORD *)(v60 + 8) = NextPriorityTransfer;
      *(_QWORD *)(v60 + 16) = *(int *)(NextPriorityTransfer + 216);
      *(_QWORD *)(v60 + 24) = *(int *)(NextPriorityTransfer + 112);
    }
    USBPORT_Core_iRemovePriorityTransfer(a1, NextPriorityTransfer);
    USBPORT_TxSetState(a1, v61, NextPriorityTransfer, 10, 17);
    switch ( *(_DWORD *)(NextPriorityTransfer + 216) )
    {
      case 4:
        *(_DWORD *)(NextPriorityTransfer + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(NextPriorityTransfer + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(NextPriorityTransfer + 216) = 10;
        break;
    }
    v62 = *(_QWORD **)(v3 + 4400);
    v63 = (_QWORD *)(NextPriorityTransfer + 296);
    if ( *v62 != v3 + 4392 )
LABEL_106:
      __fastfail(3u);
    *v63 = v3 + 4392;
    *(_QWORD *)(NextPriorityTransfer + 304) = v62;
    *v62 = v63;
    *(_QWORD *)(v3 + 4400) = v63;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3912));
LABEL_23:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v26 = MEMORY[0xFFFFF78000000320];
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_QWORD *)(v28 + 8) = SHIDWORD(v26);
      *(_QWORD *)(v28 + 16) = (unsigned int)v26;
      *(_DWORD *)v28 = 1265593716;
      *(_QWORD *)(v28 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v26 > *(_QWORD *)(v7 + 40) )
      break;
    if ( !NextPriorityTransfer )
      goto LABEL_29;
  }
  *(_DWORD *)(v7 + 16) = 2;
  USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
LABEL_29:
  v4 = a3;
LABEL_30:
  *(_DWORD *)(a2 + 296) = 0;
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v29 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v29 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 4608), v4);
  return USBPORT_Xdpc_End(a1, a2);
}
