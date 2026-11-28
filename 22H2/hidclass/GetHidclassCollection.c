/*
 * XREFs of GetHidclassCollection @ 0x1C000B450
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C0005794 (HidpCopyInputReportToUser.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C001C9E0 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C001CF70 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C001D160 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C001D1E0 (HidpPolledTimerDpc.c)
 *     HidpStartCollectionPDO @ 0x1C0035A80 (HidpStartCollectionPDO.c)
 *     HidpSetProperties @ 0x1C0035E10 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C00360E0 (HidpRegisterDeviceInterface.c)
 *     AllocCollectionResources @ 0x1C0036680 (AllocCollectionResources.c)
 *     FreeCollectionResources @ 0x1C003A020 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C003A83C (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001B1D0 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r10d
  int v6; // eax
  char *v7; // rcx

  v2 = *(char **)(a1 + 152);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_8;
  if ( v2 == MmBadPointer )
    goto LABEL_8;
  v5 = *(_DWORD *)(a1 + 168);
  v6 = 0;
  if ( !v5 )
    goto LABEL_8;
  while ( 1 )
  {
    v7 = &v2[400 * v6];
    if ( *(_DWORD *)v7 == (_DWORD)a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_8;
  }
  v3 = &v2[400 * v6];
  if ( !v7 )
LABEL_8:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
