/*
 * XREFs of ?Release@CGetSupportStatusTask@@QAGKXZ @ 0x69BFCE40
 * Callers:
 *     ??1CManageLibraryDialog@@UAE@XZ @ 0x69BFC25A (--1CManageLibraryDialog@@UAE@XZ.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z @ 0x69BFD360 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MAEJXZ @ 0x69BFD650 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MAEJXZ.c)
 * Callees:
 *     ??_GCGetSupportStatusTask@@AAEPAXI@Z @ 0x69BFC3C8 (--_GCGetSupportStatusTask@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CGetSupportStatusTask::Release(volatile signed __int32 *ecx0)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(ecx0);
  if ( !v1 && ecx0 )
    CGetSupportStatusTask::`scalar deleting destructor'((CGetSupportStatusTask *)ecx0, (unsigned int)ecx0);
  return v1;
}
