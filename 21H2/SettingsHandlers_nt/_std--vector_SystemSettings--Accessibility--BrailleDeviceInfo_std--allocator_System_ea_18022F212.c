/*
 * XREFs of _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$5 @ 0x18022F212
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@0@Z @ 0x180033DBC (-_Destroy@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 *     ?deallocate@?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@QEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K@Z @ 0x1800347B4 (-deallocate@-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@QEAAXQEAUBrailleD.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(
    a1,
    *(char ***)(a2 + 128),
    *(char ***)(a2 + 40));
  std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>::deallocate(
    v3,
    *(void **)(a2 + 136),
    *(_QWORD *)(a2 + 152));
  throw;
}
