/*
 * XREFs of ??1MbnSimPinEventData@DataModel@SystemSettings@@QEAA@XZ @ 0x180095254
 * Callers:
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification_::_1_::dtor$0 @ 0x180233BAA (_SystemSettings--DataModel--CSubsidyUnlockSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnPinSetting::HandleNotification_::_1_::dtor$0 @ 0x180233BF2 (_SystemSettings--DataModel--CMbnPinSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$0 @ 0x18023429F (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::MbnSimPinEventData::~MbnSimPinEventData(
        SystemSettings::DataModel::MbnSimPinEventData *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
