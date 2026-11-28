/*
 * XREFs of FreeParentFDOResources @ 0x1C002AB70
 * Callers:
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 *     FdoRemoveDevice @ 0x1C002C24C (FdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     Feature_2453382459__private_IsEnabledDeviceUsage @ 0x1C000D478 (Feature_2453382459__private_IsEnabledDeviceUsage.c)
 *     FreeInterfaceList @ 0x1C0011840 (FreeInterfaceList.c)
 *     CleanFunctionList @ 0x1C0013D30 (CleanFunctionList.c)
 */

void __fastcall FreeParentFDOResources(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  char *v6; // rcx
  _IRP *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  struct _IO_WORKITEM *v11; // rcx

  *(_DWORD *)(a1 + 12) = 8;
  FreeInterfaceList(a1, 1);
  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
  v3 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v3 )
    ExFreePoolWithTag(v3, 0x43627355u);
  v4 = *(void **)(a1 + 1120);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  if ( v4 )
    ExFreePoolWithTag(v4, 0x43627355u);
  v5 = *(void **)(a1 + 1128);
  *(_QWORD *)(a1 + 1120) = 0LL;
  if ( v5 )
    ExFreePoolWithTag(v5, 0x43627355u);
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( (unsigned int)Feature_2453382459__private_IsEnabledDeviceUsage() )
    *(_DWORD *)(a1 + 1136) = 0;
  v6 = *(char **)(a1 + 1144);
  if ( v6 )
    CleanFunctionList(v6, *(_DWORD *)(a1 + 116));
  v7 = *(_IRP **)(a1 + 656);
  *(_QWORD *)(a1 + 1144) = 0LL;
  if ( v7 )
    IoFreeIrp(v7);
  v8 = *(void **)(a1 + 1152);
  *(_QWORD *)(a1 + 656) = 0LL;
  if ( v8 )
    ExFreePoolWithTag(v8, 0x43627355u);
  v9 = *(_QWORD *)(a1 + 1376);
  *(_QWORD *)(a1 + 1152) = 0LL;
  if ( WPP_MAIN_CB.Dpc.ProcessorHistory != v9 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 1376) = 0LL;
  }
  v10 = *(void **)(a1 + 1360);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0x43627355u);
    *(_QWORD *)(a1 + 1360) = 0LL;
  }
  v11 = *(struct _IO_WORKITEM **)(a1 + 648);
  if ( v11 )
  {
    IoFreeWorkItem(v11);
    *(_QWORD *)(a1 + 648) = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v9, 2, 37, (__int64)&WPP_659be2b066443c1c67c71c4965bc128f_Traceguids);
  }
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 32));
}
