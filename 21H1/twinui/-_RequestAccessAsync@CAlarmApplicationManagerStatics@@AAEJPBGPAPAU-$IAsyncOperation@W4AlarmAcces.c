/*
 * XREFs of ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C41FE
 * Callers:
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UAGJPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C3DC0 (-RequestAccessAsync@CAlarmApplicationManagerStatics@@UAGJPAPAU-$IAsyncOperation@W4AlarmAccessSta.c)
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z @ 0x102C405D (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AAEJPBG@Z.c)
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AAEJPAUHWND__@@PBGPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C40FA (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AAEJPAUHWND__@@PBGPAPAU-$IAsyncOperation.c)
 *     ?GetCallerWindow@@YGJPAPAUHWND__@@@Z @ 0x102C4668 (-GetCallerWindow@@YGJPAPAUHWND__@@@Z.c)
 */

int __stdcall CAlarmApplicationManagerStatics::_RequestAccessAsync(unsigned __int16 *a1, _DWORD *a2)
{
  int result; // eax
  CAlarmApplicationManagerStatics *v3; // ecx
  HWND *v4; // [esp+0h] [ebp-8h]
  int v5; // [esp+4h] [ebp-4h]

  *a2 = 0;
  result = GetCallerWindow(v4);
  if ( result >= 0 )
  {
    result = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v3, a1);
    if ( result >= 0 )
      return CAlarmApplicationManagerStatics::_CreateAsyncOperation(v5, a1, a2);
  }
  return result;
}
