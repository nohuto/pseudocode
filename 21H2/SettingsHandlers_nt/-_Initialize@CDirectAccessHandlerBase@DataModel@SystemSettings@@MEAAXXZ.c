/*
 * XREFs of ?_Initialize@CDirectAccessHandlerBase@DataModel@SystemSettings@@MEAAXXZ @ 0x18009E130
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::_Initialize(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this)
{
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      (char *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      (__int64)this);
  }
}
