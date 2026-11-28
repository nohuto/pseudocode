/*
 * XREFs of FlpInitializeProviderState @ 0x1C019CE98
 * Callers:
 *     Fl68Start @ 0x1C01A7A30 (Fl68Start.c)
 *     Fl48Start @ 0x1C01A7BE0 (Fl48Start.c)
 *     Fl4tStart @ 0x1C01A7DE0 (Fl4tStart.c)
 *     Fl6tStart @ 0x1C01A8070 (Fl6tStart.c)
 *     FlRdmaStart @ 0x1C01AA030 (FlRdmaStart.c)
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C019CE60 (FlpInitializeInterfaceSet.c)
 */

__int64 __fastcall FlpInitializeProviderState(__int64 a1)
{
  __int64 Pool; // rax
  __int64 v3; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v5; // rax
  __int64 result; // rax

  Pool = FsbCreatePool(56LL, 0LL, 1399876678LL, 0LL);
  *(_QWORD *)(a1 + 440) = Pool;
  if ( !Pool )
    return 3221225626LL;
  v3 = FsbCreatePool(72LL, 0LL, 1299213382LL, 0LL);
  *(_QWORD *)(a1 + 448) = v3;
  if ( !v3 )
  {
LABEL_7:
    FsbDestroyPool(*(_QWORD *)(a1 + 440));
    return 3221225626LL;
  }
  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *(_QWORD *)(a1 + 528) = WorkItem;
  if ( !WorkItem )
  {
LABEL_6:
    FsbDestroyPool(*(_QWORD *)(a1 + 448));
    goto LABEL_7;
  }
  v5 = NetioAllocateAndInitializeStackBlock(0LL, 1112763462LL);
  *(_QWORD *)(a1 + 664) = v5;
  if ( !v5 )
  {
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 528));
    goto LABEL_6;
  }
  FlpInitializeInterfaceSet(a1 + 456);
  result = 0LL;
  *(_BYTE *)a1 = 1;
  return result;
}
