/*
 * XREFs of ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180243DA0
 * Callers:
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180243CF4 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180243F50 (--_GTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180244CDC (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180245A00 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$0 @ 0x1802D0C5E (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$0 @ 0x1802D0E4B (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$0 @ 0x1802D0FB4 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180088940 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012E078 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 */

void __fastcall Microsoft::Diagnostics::Tenant::~Tenant(Microsoft::Diagnostics::Tenant *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>((__int64 (__fastcall ****)(_QWORD, __int64))this + 15);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v2, v3);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
}
