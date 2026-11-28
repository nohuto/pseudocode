/*
 * XREFs of ?GetSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@MEAAJXZ @ 0x1800AF750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Speech::InstalledVoicesCollection::GetSettingsCollection(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  (*(void (__fastcall **)(SystemSettings::Speech::InstalledVoicesCollection *, SystemSettings::Speech::InstalledVoicesCollection *))(*(_QWORD *)this + 280LL))(
    this,
    this);
  return 0LL;
}
