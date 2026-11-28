/*
 * XREFs of WfpSysTimerModuleInit @ 0x1C014CF78
 * Callers:
 *     WfpInitializeTimerManager @ 0x1C014CC00 (WfpInitializeTimerManager.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpSysTimerModuleInit(PVOID Object, PNPAGED_LOOKASIDE_LIST Lookaside)
{
  memset(Lookaside, 0, 0xC0uLL);
  ExInitializeNPagedLookasideList(Lookaside, 0LL, 0LL, 0x200u, 0x10uLL, 0x69546657u, 0);
  *(_QWORD *)&Lookaside[1].L.Depth = Object;
  Lookaside[1].L.ListHead.Alignment = 0LL;
  *((_DWORD *)&Lookaside[1].L.SingleListHead + 2) = 0;
  if ( Object )
    ObfReferenceObject(Object);
  return 0LL;
}
