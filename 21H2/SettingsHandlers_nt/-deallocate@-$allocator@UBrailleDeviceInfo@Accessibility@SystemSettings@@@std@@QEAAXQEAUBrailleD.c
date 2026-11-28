/*
 * XREFs of ?deallocate@?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@QEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K@Z @ 0x1800347B4
 * Callers:
 *     _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$5 @ 0x18022F212 (_std--vector_SystemSettings--Accessibility--BrailleDeviceInfo_std--allocator_System_ea_18022F212.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(a3 << 7) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
      JUMPOUT(0x1800347FCLL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
