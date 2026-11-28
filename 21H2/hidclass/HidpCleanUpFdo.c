/*
 * XREFs of HidpCleanUpFdo @ 0x1C0039250
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BC0 (HidpIrpMajorClose.c)
 *     HidpRemoveDevice @ 0x1C00395E8 (HidpRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C00196F0 (DequeueFdoExt.c)
 *     HidpDeleteDeviceObjects @ 0x1C00385C4 (HidpDeleteDeviceObjects.c)
 *     FreeDeviceResources @ 0x1C00390D4 (FreeDeviceResources.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  _LIST_ENTRY *v2; // rdx
  __int64 v3; // rax
  struct _IO_WORKITEM *v4; // rcx

  DequeueFdoExt(a1);
  v2 = *(_LIST_ENTRY **)(a1 + 672);
  if ( *(_LIST_ENTRY **)(a1 + 680) != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 680) = 0LL;
    v2 = *(_LIST_ENTRY **)(a1 + 672);
  }
  if ( *(_LIST_ENTRY **)(a1 + 688) != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 688) = 0LL;
    v2 = *(_LIST_ENTRY **)(a1 + 672);
  }
  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    v3 = *(_QWORD *)(a1 + 672);
    if ( *(_QWORD *)(a1 + 680) == v3 )
      *(_QWORD *)(a1 + 680) = 0LL;
    if ( *(_QWORD *)(a1 + 688) == v3 )
      *(_QWORD *)(a1 + 688) = 0LL;
    *(_QWORD *)(a1 + 672) = 0LL;
  }
  FreeDeviceResources(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 256));
  v4 = *(struct _IO_WORKITEM **)(a1 + 1688);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 1688) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
