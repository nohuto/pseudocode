/*
 * XREFs of ?get_IsApplicable@CMagnifierModeDependentText@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180067A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180067928 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierModeDependentText::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierModeDependentText *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 193) )
  {
    *((_BYTE *)this + 193) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *(char **)(*((_QWORD *)this + 11) + 32LL),
      (__int64)this + 160);
    *((_BYTE *)this + 192) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(*(_DWORD *)(*((_QWORD *)this + 11) + 24LL));
  }
  *a2 = *((_BYTE *)this + 192);
  return 0LL;
}
