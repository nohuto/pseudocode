/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x1800B28CC
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180002800 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  CAutoplayDeviceDataManager *result; // rax

  dword_18070145C = 1;
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  qword_180701498 = 0LL;
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  result = (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
  byte_180701490 = 0;
  *(_OWORD *)&Parameter.DebugInfo = 0LL;
  *(_OWORD *)&Parameter.OwningThread = 0LL;
  *(_OWORD *)&Parameter.SpinCount = 0LL;
  return result;
}
