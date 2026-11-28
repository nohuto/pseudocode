/*
 * XREFs of ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18026480C
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802681B0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     _CInputDialExperienceManager::PopulateMenu_::_1_::dtor$0 @ 0x1802683F7 (_CInputDialExperienceManager--PopulateMenu_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F85C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity(
        InputDial::InputDialTelemetry::PopulateMenuActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
