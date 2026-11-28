/*
 * XREFs of ?Invoke@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180097D70
 * Callers:
 *     <none>
 * Callees:
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18009D140 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::Invoke(unsigned __int64 this, HWND a2)
{
  if ( !*(_QWORD *)(this + 816) )
  {
    *(_QWORD *)(this + 816) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CAdminFlowResizeHelper *)(this + 824),
      a2);
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
      this,
      this & ((unsigned __int128)-(__int128)(this - 64) >> 64));
  }
  return 0LL;
}
