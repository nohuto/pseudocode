/*
 * XREFs of USBPORT_Core_UsbMapDpc_Worker @ 0x1C00101F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iGetNextPriorityTransfer @ 0x1C0005730 (USBPORT_Core_iGetNextPriorityTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B1D4 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010630 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0011790 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C00119B0 (USBPORT_Xdpc_End.c)
 */

__int64 __fastcall USBPORT_Core_UsbMapDpc_Worker(__int64 a1, __int64 a2, KIRQL a3)
{
  __int64 v3; // r14
  ULONG_PTR v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  ULONG_PTR NextPriorityTransfer; // r8
  __int64 v15; // r9
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  _QWORD *v28; // rcx
  ULONG_PTR v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int *v37; // rbx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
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
      v34 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v34 = 828859000;
      *(_QWORD *)(v34 + 8) = a2;
      *(_QWORD *)(v34 + 16) = a1;
      *(_QWORD *)(v34 + 24) = 0LL;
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
  if ( *(_DWORD *)(v3 + 2536) )
  {
    v35 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v36 = 561013069;
      *(_QWORD *)(v36 + 8) = 0LL;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = 0LL;
    }
    goto LABEL_24;
  }
  NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
  if ( !NextPriorityTransfer )
  {
LABEL_24:
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(a1, a3);
    return USBPORT_Xdpc_End(a1, a2);
  }
  while ( 1 )
  {
    v16 = *(_QWORD *)(NextPriorityTransfer + 440);
    if ( *(_DWORD *)(v16 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v16, 0x66725045uLL, 0LL);
    v17 = *(_QWORD *)(v16 + 24);
    if ( *(_DWORD *)(v17 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v17, 0x50456368uLL, 0LL);
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 812671309;
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_QWORD *)(v19 + 16) = v17;
      *(_QWORD *)(v19 + 24) = NextPriorityTransfer;
      v18 = *(_QWORD *)(a1 + 64);
    }
    if ( *(_DWORD *)(NextPriorityTransfer + 112) == 1 )
      break;
    if ( *(_DWORD *)(NextPriorityTransfer + 112) == 4 )
    {
      if ( *(_QWORD *)(v18 + 40) )
      {
        v33 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v33 = 896557389;
        *(_QWORD *)(v33 + 8) = 0LL;
        *(_QWORD *)(v33 + 16) = v17;
        *(_QWORD *)(v33 + 24) = NextPriorityTransfer;
      }
      if ( NextPriorityTransfer == *(_QWORD *)(v17 + 304) - 280LL )
      {
        LOBYTE(v15) = 1;
        USBPORT_Core_iSubmitTransferToMiniport(a1, a2, NextPriorityTransfer, v15);
      }
    }
    else if ( *(_QWORD *)(v18 + 40) )
    {
      v20 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v20 = 913334605;
      *(_QWORD *)(v20 + 8) = 0LL;
      *(_QWORD *)(v20 + 16) = v17;
      *(_QWORD *)(v20 + 24) = NextPriorityTransfer;
    }
    NextPriorityTransfer = USBPORT_Core_iGetNextPriorityTransfer(a1, a2);
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v21 = MEMORY[0xFFFFF78000000320];
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v22 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_QWORD *)(v22 + 8) = SHIDWORD(v21);
      *(_QWORD *)(v22 + 16) = (unsigned int)v21;
      *(_DWORD *)v22 = 1265593716;
      *(_QWORD *)(v22 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v21 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      v37 = *(int **)(a1 + 64);
      USBPORT_AssertSig((ULONG_PTR)v37, *v37, 0x4F444648u);
      if ( v37[1092] > 0 )
        USBPORT_Xdpc_iSignal(a1, (_DWORD *)a2);
      goto LABEL_24;
    }
    if ( !NextPriorityTransfer )
      goto LABEL_24;
  }
  if ( *(_QWORD *)(v18 + 40) )
  {
    v24 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v24 = 879780173;
    *(_QWORD *)(v24 + 8) = 0LL;
    *(_QWORD *)(v24 + 16) = v17;
    *(_QWORD *)(v24 + 24) = NextPriorityTransfer;
  }
  if ( *(_DWORD *)(NextPriorityTransfer + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, NextPriorityTransfer, 0x43787254uLL, 0LL);
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1164144233;
    *(_QWORD *)(v26 + 8) = NextPriorityTransfer;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = v17;
  }
  v27 = *(_QWORD **)(v17 + 296);
  v28 = (_QWORD *)(NextPriorityTransfer + 264);
  if ( *v27 != v17 + 288 )
    __fastfail(3u);
  *v28 = v17 + 288;
  *(_QWORD *)(NextPriorityTransfer + 272) = v27;
  *v27 = v28;
  *(_QWORD *)(v17 + 296) = v28;
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 812929908;
    *(_QWORD *)(v30 + 8) = NextPriorityTransfer;
    *(_QWORD *)(v30 + 16) = 5LL;
    *(_QWORD *)(v30 + 24) = 2LL;
    v29 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v29 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v29, 0x4F444648uLL, 0LL);
  v31 = *(_DWORD *)(NextPriorityTransfer + 112);
  if ( v31 == 1 || v31 == 4 )
    --*(_DWORD *)(v29 + 4368);
  v32 = ((unsigned __int8)*(_DWORD *)(NextPriorityTransfer + 616) + 1) & 0xF;
  *(_DWORD *)(NextPriorityTransfer + 616) = v32;
  v32 *= 2LL;
  *(_DWORD *)(NextPriorityTransfer + 8 * v32 + 620) = 5;
  *(_DWORD *)(NextPriorityTransfer + 8 * v32 + 624) = *(_DWORD *)(NextPriorityTransfer + 112);
  *(_DWORD *)(NextPriorityTransfer + 8 * v32 + 628) = 2;
  *(_DWORD *)(NextPriorityTransfer + 112) = 2;
  *(_DWORD *)(v3 + 2536) = 1;
  return USBPORT_Core_iMapTransfer(a1, (_DWORD *)a2, NextPriorityTransfer, v17, a3);
}
