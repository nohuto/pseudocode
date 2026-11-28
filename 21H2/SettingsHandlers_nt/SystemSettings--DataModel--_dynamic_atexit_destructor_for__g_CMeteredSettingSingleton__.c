/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__ @ 0x180246140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__()
{
  SystemSettings::DataModel::CRoamingOptionsCoreBase *v0; // rcx

  v0 = qword_180341DB8;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  if ( qword_180341DB8 )
  {
    qword_180341DB8 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CRoamingOptionsCoreBase *))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
}
