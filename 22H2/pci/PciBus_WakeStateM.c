/*
 * XREFs of PciBus_WakeStateM @ 0x1C0002AA4
 * Callers:
 *     PciBus_ArmForWake @ 0x1C0002A24 (PciBus_ArmForWake.c)
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 *     PciBus_CancelWWPassive @ 0x1C0018618 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0018714 (PciBus_CompleteWWPassive.c)
 *     PciBus_DisarmForWake @ 0x1C0018948 (PciBus_DisarmForWake.c)
 *     PciBus_SendWWPassive @ 0x1C0019B68 (PciBus_SendWWPassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DLL @ 0x1C0002F4C (WPP_RECORDER_SF_DLL.c)
 *     WPP_RECORDER_SF_DL @ 0x1C0002FF0 (WPP_RECORDER_SF_DL.c)
 *     WPP_RECORDER_SF_q @ 0x1C00052D8 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciBus_PowerStateM @ 0x1C0019374 (PciBus_PowerStateM.c)
 */

void __fastcall PciBus_WakeStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  _DWORD *v6; // r14
  int v7; // r15d
  KSPIN_LOCK *v8; // r12
  int v9; // r8d
  KIRQL v10; // r13
  __int64 v11; // rdx
  int v12; // edi
  int v13; // r9d
  int v14; // esi
  int v15; // eax
  int v16; // eax
  int v17; // r9d
  int v18; // r9d
  KIRQL v19; // [rsp+78h] [rbp+10h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 872), a2, a3, 33);
  if ( *(_DWORD *)(a1 + 288) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
    && *(_QWORD *)(a1 + 144) )
  {
    v5 = 1;
    v6 = &PciExpressWakeStates;
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = &PciConventionalWakeStates;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 568);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  v19 = v10;
  v11 = v3 + 9LL * *(unsigned int *)(a1 + 632);
  v12 = v6[v11];
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v13 = 34;
LABEL_17:
      WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 872), v11, v9, v13);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v13 = 35;
    goto LABEL_17;
  }
  if ( v12 != v7 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        *(_DWORD *)(a1 + 632) = v12;
        v14 = v6[9 * v12 + 7];
        v12 = v6[9 * v12 + 8];
        if ( v14 )
        {
          do
          {
            v15 = v14 & -v14;
            switch ( v15 )
            {
              case 2:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x4000uLL);
                v16 = -3;
                break;
              case 4:
                _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFBFFFuLL);
                v16 = -5;
                break;
              case 8:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x8000000uLL);
                if ( !*(_QWORD *)(a1 + 104) )
                  goto LABEL_42;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
                {
                  LOBYTE(v11) = 4;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 872LL),
                    v11,
                    5,
                    38,
                    (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids,
                    a1);
                }
                if ( (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 104), 7LL) )
                {
LABEL_42:
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFF7FFFFFFuLL);
                  ExInterlockedInsertTailList(
                    (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1120LL),
                    (PLIST_ENTRY)(a1 + 464),
                    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
                  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1288LL), 0, 0);
                }
                v16 = -9;
                break;
              case 16:
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x4000000uLL);
                if ( !*(_QWORD *)(a1 + 104) )
                  goto LABEL_35;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
                {
                  LOBYTE(v11) = 4;
                  WPP_RECORDER_SF_q(
                    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 872LL),
                    v11,
                    5,
                    39,
                    (__int64)&WPP_63e6721bcd88360793b6c7da4a89e35a_Traceguids,
                    a1);
                }
                if ( (unsigned __int8)PciBus_PowerReference(*(_QWORD *)(a1 + 104), 7LL) )
                {
LABEL_35:
                  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFBFFFFFFuLL);
                  ExInterlockedInsertTailList(
                    (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1152LL),
                    (PLIST_ENTRY)(a1 + 496),
                    (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
                  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1336LL), 0, 0);
                }
                v16 = -17;
                break;
              case 32:
                PciBus_PowerStateM(a1, 5LL);
                v16 = -33;
                break;
              case 64:
                if ( (*(_DWORD *)(a1 + 728) & 0x8000LL) != 0 )
                  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
                v16 = -65;
                break;
              default:
                goto LABEL_47;
            }
            v14 &= v16;
          }
          while ( v14 );
LABEL_47:
          v10 = v19;
          v8 = (KSPIN_LOCK *)(a1 + 568);
        }
        if ( v12 == v7 )
          goto LABEL_65;
        if ( !v5 )
          break;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v17 = 40;
          goto LABEL_56;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v17 = 41;
LABEL_56:
        WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 872), v11, v9, v17);
      }
    }
  }
  if ( v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v18 = 36;
LABEL_64:
      WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 872), v11, v9, v18);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v18 = 37;
    goto LABEL_64;
  }
LABEL_65:
  KeReleaseSpinLock(v8, v10);
}
