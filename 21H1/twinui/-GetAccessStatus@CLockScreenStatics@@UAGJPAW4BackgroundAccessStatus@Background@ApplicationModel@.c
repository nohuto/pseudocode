/*
 * XREFs of ?GetAccessStatus@CLockScreenStatics@@UAGJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C625C (-_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationMo.c)
 */

int __stdcall CLockScreenStatics::GetAccessStatus(
        CLockScreenStatics *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  CLockScreenStatics *v2; // ecx
  int CallingProcessAppId; // esi
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)a2 = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pv);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_GetAccessStatus(v2, (const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  return CallingProcessAppId;
}
