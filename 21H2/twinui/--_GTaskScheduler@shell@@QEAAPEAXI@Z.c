/*
 * XREFs of ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18000EFEC
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18000EE20 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18000EF48 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18000EF80 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x18001E604 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ @ 0x18009FEDC (--1-$CAutoMemPtr@VTaskScheduler@shell@@@@QEAA@XZ.c)
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800B11F4 (-_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800B12F0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18028AA58 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802AE508 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18031DE80 (--1CPickerController@@MEAA@XZ.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18036AF48 (--1SettingsController@@MEAA@XZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036F434 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x1803F2F28 (--1CTransportControlsManager@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::`scalar deleting destructor'(shell::TaskScheduler *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  operator delete(this);
  return this;
}
