/*
 * XREFs of ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180187D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     InputTrackerUtils::GetPenLocation @ 0x18018653C (InputTrackerUtils--GetPenLocation.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180186BF0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x180186E0C (-ShowPenSection@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::get_IsApplicable(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  double v7; // [rsp+28h] [rbp-30h]

  v4 = 1;
  if ( !*((_BYTE *)this + 240) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      (__int64)this + 208);
    *((_BYTE *)this + 240) = 1;
  }
  v6[0] = 0;
  v7 = 0.0;
  InputTrackerUtils::GetPenLocation((__int64)v6);
  if ( v6[0] && v7 <= 60.0 && (GetCurrentState() & 0x20) != 0 || !ShowPenSection() )
    v4 = 0;
  *a2 = v4;
  return 0LL;
}
