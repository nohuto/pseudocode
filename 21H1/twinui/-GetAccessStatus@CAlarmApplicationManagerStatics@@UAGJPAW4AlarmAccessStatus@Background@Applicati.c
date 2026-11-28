/*
 * XREFs of ?GetAccessStatus@CAlarmApplicationManagerStatics@@UAGJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C3A20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C41CC (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AAEJPBGPAW4AlarmAccessStatus@Background@Appli.c)
 */

int __stdcall CAlarmApplicationManagerStatics::GetAccessStatus(
        CAlarmApplicationManagerStatics *this,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a2)
{
  CAlarmApplicationManagerStatics *v2; // ecx
  int CallingProcessAppId; // esi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)a2 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pv);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CAlarmApplicationManagerStatics::_GetAccessStatus(v2, (const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  return CallingProcessAppId;
}
