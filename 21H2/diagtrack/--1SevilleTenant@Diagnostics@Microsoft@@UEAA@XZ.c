/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x18024604C
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180246130 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x18010EC4C (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18012D738 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024601C (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180246A18 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180257988 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(Microsoft::Diagnostics::SevilleTenant *this)
{
  _TP_WAIT *v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::SevilleTenant::`vftable';
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 100);
  std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>((__int64 (__fastcall ****)(_QWORD, __int64))this + 99);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  v2 = (_TP_WAIT *)*((_QWORD *)this + 88);
  if ( v2 )
    wil::details::DestroyThreadPoolWait<0>::Destroy(v2);
  std::unique_ptr<Microsoft::Diagnostics::TriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::TriggerBuffer>((Microsoft::Diagnostics::TriggerBuffer **)this + 87);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 216));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128));
  Microsoft::Diagnostics::Tenant::~Tenant(this);
}
