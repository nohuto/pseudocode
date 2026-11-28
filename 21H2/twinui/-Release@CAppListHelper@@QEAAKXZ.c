/*
 * XREFs of ?Release@CAppListHelper@@QEAAKXZ @ 0x1802965A8
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x180295BB4 (--1CSimpleAppList@@UEAA@XZ.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180296170 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x18029627C (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802972E0 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x180297510 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     ??_GCAppListHelper@@AEAAPEAXI@Z @ 0x180295C3C (--_GCAppListHelper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppListHelper::Release(CAppListHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CAppListHelper::`scalar deleting destructor'(this);
  return v1;
}
