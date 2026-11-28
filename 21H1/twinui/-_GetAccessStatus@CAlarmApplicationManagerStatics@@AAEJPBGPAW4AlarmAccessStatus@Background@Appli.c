/*
 * XREFs of ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C41CC
 * Callers:
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UAGJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C3A20 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UAGJPAW4AlarmAccessStatus@Background@Applicati.c)
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z @ 0x102C405D (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z.c)
 *     ?IsAOAC@@YG_NXZ @ 0x102C46B1 (-IsAOAC@@YG_NXZ.c)
 */

HRESULT __thiscall CAlarmApplicationManagerStatics::_GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        unsigned __int16 *a2,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a3)
{
  HRESULT v3; // esi

  *(_DWORD *)a3 = 0;
  v3 = CAlarmApplicationManagerStatics::_CheckAlarmCapable(this, a2);
  if ( v3 >= 0 )
    *(_DWORD *)a3 = !IsAOAC() + 1;
  return v3;
}
