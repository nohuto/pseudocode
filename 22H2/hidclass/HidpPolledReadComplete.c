/*
 * XREFs of HidpPolledReadComplete @ 0x1C001CF70
 * Callers:
 *     HidpPolledReadComplete_TimerDriven @ 0x1C001D160 (HidpPolledReadComplete_TimerDriven.c)
 * Callees:
 *     CheckReportPowerEvent @ 0x1C000B370 (CheckReportPowerEvent.c)
 *     GetCollectionDesc @ 0x1C000B3D0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C000B450 (GetHidclassCollection.c)
 *     GetReportIdentifier @ 0x1C000B4BC (GetReportIdentifier.c)
 *     memmove @ 0x1C0014300 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0016880 (WPP_RECORDER_SF_.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C001C9E0 (CompleteQueuedIrpsForPolled.c)
 */

__int64 __fastcall HidpPolledReadComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 ReportIdentifier; // rax
  unsigned int v6; // r12d
  char *HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  __int64 v9; // rcx
  size_t v10; // r15
  KIRQL v11; // bl
  int v12; // edx

  v3 = a2;
  v4 = *(_QWORD *)(a3 + 64) + 32LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      11,
      (__int64)&WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids);
  }
  if ( !**(_BYTE **)(v4 + 176) )
  {
    *(_BYTE *)--*(_QWORD *)(v3 + 112) = 0;
    if ( *(int *)(v3 + 48) >= 0 )
      ++*(_QWORD *)(v3 + 56);
  }
  ReportIdentifier = GetReportIdentifier(v4, **(unsigned __int8 **)(v3 + 112));
  if ( ReportIdentifier )
  {
    v6 = *(unsigned __int8 *)(ReportIdentifier + 1);
    HidclassCollection = GetHidclassCollection(v4, *(unsigned __int8 *)(ReportIdentifier + 1));
    CollectionDesc = GetCollectionDesc(v4, v6);
    if ( HidclassCollection )
    {
      if ( CollectionDesc )
      {
        v10 = *(unsigned int *)(v3 + 56);
        if ( *(int *)(v3 + 48) >= 0 )
        {
          CheckReportPowerEvent(v9, (__int64)HidclassCollection, *(CHAR **)(v3 + 112), v10);
          if ( *((_DWORD *)HidclassCollection + 78) )
          {
            HidclassCollection[228] = 1;
          }
          else
          {
            v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)HidclassCollection + 26);
            memmove(*((void **)HidclassCollection + 27), *(const void **)(v3 + 112), v10);
            *((_DWORD *)HidclassCollection + 56) = v10;
            HidclassCollection[228] = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)HidclassCollection + 26, v11);
          }
        }
        CompleteQueuedIrpsForPolled((_QWORD *)v4, v6, *(const void **)(v3 + 112), v10, *(_DWORD *)(v3 + 48));
      }
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v3 + 112), 0);
  IoFreeIrp((PIRP)v3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      5,
      12,
      (__int64)&WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids);
  }
  return 3221225494LL;
}
