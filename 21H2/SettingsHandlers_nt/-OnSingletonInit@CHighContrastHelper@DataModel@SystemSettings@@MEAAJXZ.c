/*
 * XREFs of ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x18005E320
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::OnSingletonInit(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    ((unsigned __int64)this + 168) & -(__int64)(this != 0LL));
  if ( !byte_1803425FA && qword_1803425E0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803425E0, &dwindex);
  return (unsigned int)dword_180342670;
}
