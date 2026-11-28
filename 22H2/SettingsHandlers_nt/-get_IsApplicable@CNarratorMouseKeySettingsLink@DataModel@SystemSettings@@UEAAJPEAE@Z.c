/*
 * XREFs of ?get_IsApplicable@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey @ 0x18006E268 (SystemSettings--DataModel--_anonymous_namespace_--GetIsReadMouseKeyRegKey.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::get_IsApplicable(
        SystemSettings::DataModel::CNarratorMouseKeySettingsLink *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      (__int64)this + 208);
  }
  *a2 = SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey();
  return 0LL;
}
