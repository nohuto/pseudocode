/*
 * XREFs of ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UAGJPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C3DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C41FE (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4AlarmAcces.c)
 */

int __stdcall CAlarmApplicationManagerStatics::RequestAccessAsync(int a1, _DWORD *a2)
{
  int CallingProcessAppId; // esi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pv);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CAlarmApplicationManagerStatics::_RequestAccessAsync((unsigned __int16 *)pv, (int)a2);
    CoTaskMemFree(pv);
  }
  return CallingProcessAppId;
}
