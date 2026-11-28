/*
 * XREFs of PauseIdleTimer @ 0x1C0021A00
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0004490 (CheckParentIdleWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C00062C0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqs @ 0x1C0013770 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C00138E8 (WPP_RECORDER_SF_qds.c)
 */

void __fastcall PauseIdleTimer(__int64 a1)
{
  __int64 v2; // rbp
  int v3; // edi
  int v4; // esi
  __int64 v5; // rdx
  NTSTATUS i; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // esi
  int v11; // edx
  __int64 v12; // rsi
  __int64 v13; // rdx
  NTSTATUS j; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  int Timeout; // [rsp+20h] [rbp-48h]
  int Timeouta; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+38h] [rbp-30h]
  LARGE_INTEGER v22; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER v23; // [rsp+78h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v2 = *(_QWORD *)(a1 + 1368);
    v3 = 0;
    v4 = 0;
    v22.QuadPart = -600000000LL;
    for ( i = KeWaitForSingleObject((PVOID)(a1 + 904), Executive, 0, 0, &v22);
          i == 258;
          i = KeWaitForSingleObject((PVOID)(a1 + 904), Executive, 0, 0, &v22) )
    {
      DbgPrint(
        "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes waiting to acquire %s\n",
        KeGetCurrentThread(),
        ++v4,
        "idleTimerStateMutex");
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qds(v2, v8, v9, 0x3Cu, Timeout, (char)KeGetCurrentThread(), v4, "idleTimerStateMutex");
    }
    if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dqs(v2, v5, v7, 0x3Du, Timeout, i, (char)KeGetCurrentThread(), "idleTimerStateMutex");
    v10 = *(_DWORD *)(a1 + 856);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = *(_DWORD *)(a1 + 856);
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        4u,
        7u,
        0x3Cu,
        (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
        *(_QWORD *)(a1 + 32),
        v20);
    }
    if ( v10 == 1 && !*(_BYTE *)(a1 + 860) )
    {
      *(_DWORD *)(a1 + 856) = 3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = 3;
        LODWORD(v20) = 1;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          4u,
          7u,
          0x3Du,
          (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
          *(_QWORD *)(a1 + 32),
          v20,
          v21);
      }
      if ( *(_BYTE *)(a1 + 1376) != 1 )
      {
        KeCancelTimer((PKTIMER)(a1 + 704));
        KeFlushQueuedDpcs();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v11,
            2,
            52,
            (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids);
        }
        v12 = *(_QWORD *)(a1 + 1368);
        v23.QuadPart = -600000000LL;
        for ( j = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v23);
              j == 258;
              j = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v23) )
        {
          DbgPrint(
            "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
            KeGetCurrentThread(),
            ++v3,
            "noIdleDpcPendingEvent (wait for DPC to complete)");
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qds(
              v12,
              v16,
              v17,
              0x3Au,
              Timeouta,
              (char)KeGetCurrentThread(),
              v3,
              "noIdleDpcPendingEvent (wait for DPC to complete)");
        }
        if ( j < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dqs(
            v12,
            v13,
            v15,
            0x3Bu,
            Timeouta,
            j,
            (char)KeGetCurrentThread(),
            "noIdleDpcPendingEvent (wait for DPC to complete)");
      }
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
}
