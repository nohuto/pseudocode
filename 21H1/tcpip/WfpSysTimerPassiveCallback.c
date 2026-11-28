/*
 * XREFs of WfpSysTimerPassiveCallback @ 0x1C02321C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C6E0 (WfpFreeToNPagedLookAsideList.c)
 */

void __fastcall WfpSysTimerPassiveCallback(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v2; // rcx
  __int64 v4; // rbx
  PIO_WORKITEM *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = Context[1];
  v5 = Context;
  v4 = *((_QWORD *)v2 + 20);
  if ( !*(_DWORD *)(v4 + 200) )
    (*((void (__fastcall **)(PIO_WORKITEM, _QWORD))v2 + 16))(v2, *((_QWORD *)v2 + 17));
  IoFreeWorkItem(*Context);
  WfpFreeToNPagedLookAsideList((struct _NPAGED_LOOKASIDE_LIST *)(v4 + 64), (PVOID *)&v5);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 192));
}
