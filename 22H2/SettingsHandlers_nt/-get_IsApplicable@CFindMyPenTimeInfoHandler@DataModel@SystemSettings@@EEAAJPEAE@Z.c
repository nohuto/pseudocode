/*
 * XREFs of ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801874D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     InputTrackerUtils::GetPenLocation @ 0x18018653C (InputTrackerUtils--GetPenLocation.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180186BF0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x180186E0C (-ShowPenSection@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v4 = 1;
  if ( !*((_BYTE *)this + 240) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      (__int64)this + 208);
    *((_BYTE *)this + 240) = 1;
  }
  v7 = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)v6);
  if ( !v7 || (GetCurrentState() & 0x20) == 0 || !ShowPenSection() )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
