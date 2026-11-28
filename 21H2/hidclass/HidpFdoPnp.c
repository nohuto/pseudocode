/*
 * XREFs of HidpFdoPnp @ 0x1C0032180
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0030CA0 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpWaitForSignal @ 0x1C000EF64 (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F0B0 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000F68C (WPP_RECORDER_SF_qqcc.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0018AB0 (WPP_RECORDER_SF_qqccd.c)
 *     DestroyPingPongs @ 0x1C0018D50 (DestroyPingPongs.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0020D84 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C0021734 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C0032480 (HidpQueryDeviceRelations.c)
 *     HidpStartDevice @ 0x1C0035D10 (HidpStartDevice.c)
 *     HidpCallDriverSynchronous @ 0x1C00366A0 (HidpCallDriverSynchronous.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 */

__int64 __fastcall HidpFdoPnp(struct _KEVENT *a1, _IRP *a2)
{
  _IRP *v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 *p_WaitListHead; // rsi
  int MinorFunction; // ebp
  unsigned int started; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _IO_STACK_LOCATION *v10; // rax
  unsigned int v11; // eax
  _IO_STACK_LOCATION *v13; // rax
  int DeviceRelations; // eax

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      83,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  p_WaitListHead = (__int64 *)&a1[1].Header.WaitListHead;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( ((unsigned __int8)MinorFunction <= 6u || (_BYTE)MinorFunction == 23)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqcc(
      a1[29].Header.WaitListHead.Flink,
      4,
      4,
      84,
      (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
      *p_WaitListHead,
      (char)v2,
      27,
      CurrentStackLocation->MinorFunction);
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpStartDevice(a1, v2);
      goto LABEL_10;
    case 2:
      v11 = HidpRemoveDevice(&a1[1].Header.WaitListHead, v2);
      goto LABEL_14;
    case 4:
      KeClearEvent(a1 + 77);
      HIDSM_AddHidsmEvent((__int64)&a1[1].Header.WaitListHead, 2011);
      HidpWaitForSignal(&a1[77], "Stop Device", &a1[1].Header.WaitListHead.Flink);
      CancelAllPingPongIrps((__int64)&a1[1].Header.WaitListHead);
      v13 = v2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
      *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v13->Parameters.SetQuota + 6);
      v13[-1].FileObject = v13->FileObject;
      v13[-1].Control = 0;
      started = HidpCallDriverSynchronous(*p_WaitListHead, v2);
LABEL_10:
      v8 = started;
      goto LABEL_11;
    case 5:
    case 6:
      v2->IoStatus.Status = 0;
      goto LABEL_13;
    case 7:
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_13;
      DeviceRelations = HidpQueryDeviceRelations(a1, v2);
      v8 = DeviceRelations;
      if ( DeviceRelations < 0 )
      {
LABEL_11:
        v2->IoStatus.Status = v8;
        IofCompleteRequest(v2, 0);
      }
      else
      {
        v2->IoStatus.Status = DeviceRelations;
LABEL_13:
        v10 = v2->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
        *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v10[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v10->Parameters.SetQuota + 6);
        v10[-1].FileObject = v10->FileObject;
        v10[-1].Control = 0;
        v11 = HidpCallDriver(*p_WaitListHead, (ULONG_PTR)v2);
LABEL_14:
        v8 = v11;
      }
      if ( (int)(v8 + 0x80000000) < 0
        || v8 == -1073741637
        || (unsigned __int8)MinorFunction > 6u && (_BYTE)MinorFunction != 23 )
      {
        goto LABEL_21;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqccd(
          p_WaitListHead[84],
          v9,
          4,
          85,
          (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids,
          *p_WaitListHead,
          (char)v2,
          27,
          MinorFunction,
          v8);
LABEL_21:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v9) = 5;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v9,
            4,
            86,
            (__int64)&WPP_75b66d9573dc3c36bd8437f027613a9b_Traceguids);
        }
      }
      return v8;
    case 23:
      KeClearEvent(a1 + 77);
      HIDSM_AddHidsmEvent((__int64)&a1[1].Header.WaitListHead, 2015);
      HidpWaitForSignal(&a1[77], "Surprise Remove", &a1[1].Header.WaitListHead.Flink);
      DestroyPingPongs((__int64)&a1[1].Header.WaitListHead);
      HidpFdoDrainDeviceResetNotifications((__int64)&a1[1].Header.WaitListHead);
      HidpFdoDrainDevicePresenceNotifications((__int64)&a1[1].Header.WaitListHead);
      goto LABEL_13;
    default:
      goto LABEL_13;
  }
}
