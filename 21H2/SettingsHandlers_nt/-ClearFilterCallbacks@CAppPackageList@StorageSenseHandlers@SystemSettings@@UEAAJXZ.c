/*
 * XREFs of ?ClearFilterCallbacks@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJXZ @ 0x1802030B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::ClearFilterCallbacks(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
  return 0LL;
}
