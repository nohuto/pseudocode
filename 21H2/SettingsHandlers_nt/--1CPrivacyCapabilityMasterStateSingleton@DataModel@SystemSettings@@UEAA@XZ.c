/*
 * XREFs of ??1CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A5B4C
 * Callers:
 *     ??_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A5B10 (--_GCPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyAccountInfoGlobalToggleSingleton__ @ 0x1802459E0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyAccountInfoGlobalToggleSingl.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleton__ @ 0x180245A00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyCalendarGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingleton__ @ 0x180245A20 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyCallHistoryGlobalToggleSingl.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleton__ @ 0x180245A40 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyContactsGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__ @ 0x180245A60 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyEmailGlobalToggleSingleton__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSingleton__ @ 0x180245A80 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyMessagingGlobalToggleSinglet.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton__ @ 0x180245AA0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyWebcamGlobalToggleSingleton_.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyMicrophoneGlobalToggleSingleton__ @ 0x180245AC0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyMicrophoneGlobalToggleSingle.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x180245AE0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleto.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyRadiosGlobalToggleSingleton__ @ 0x180245B00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PrivacyRadiosGlobalToggleSingleton_.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::~CPrivacyCapabilityMasterStateSingleton(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  if ( *((_QWORD *)this + 21) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 21) = 0LL;
  }
  v2 = (HMODULE)*((_QWORD *)this + 24);
  if ( v2 )
    FreeLibrary(v2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
