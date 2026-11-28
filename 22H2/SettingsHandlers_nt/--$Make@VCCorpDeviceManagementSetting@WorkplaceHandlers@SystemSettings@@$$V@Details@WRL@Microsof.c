/*
 * XREFs of ??$Make@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18014232C
 * Callers:
 *     ?CreateInstance@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18013BD70 (-CreateInstance@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18013CB28 (--0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting,>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::CCorpDeviceManagementSetting(v2);
    if ( *a1 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 2))(*a1);
    *a1 = v3;
  }
  return a1;
}
