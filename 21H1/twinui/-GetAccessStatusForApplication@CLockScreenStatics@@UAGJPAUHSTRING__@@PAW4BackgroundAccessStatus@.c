/*
 * XREFs of ?GetAccessStatusForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@PAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C59F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C625C (-_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationMo.c)
 *     ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x103D969A (-GenerateAppUserModelId@@YGJPBG0PAPAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __stdcall CLockScreenStatics::GetAccessStatusForApplication(
        CLockScreenStatics *this,
        HSTRING string,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  int CallingProcessPackageFamilyName; // esi
  CLockScreenStatics *v4; // ecx
  CallerIdentity *v6; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-18h]
  unsigned __int16 **v8; // [esp+4h] [ebp-14h]
  unsigned __int16 **v9; // [esp+4h] [ebp-14h]
  LPVOID pv[2]; // [esp+10h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  if ( !string || !WindowsGetStringRawBuffer(string, 0) )
    return -2147024809;
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v6, v8);
  if ( CallingProcessPackageFamilyName >= 0 )
  {
    CallingProcessPackageFamilyName = GenerateAppUserModelId((const unsigned __int16 *)pv, v7, v9);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      CallingProcessPackageFamilyName = CLockScreenStatics::_GetAccessStatus(v4, (const unsigned __int16 *)pv[0], a3);
      CoTaskMemFree(pv[0]);
    }
    CoTaskMemFree(pv[1]);
  }
  return CallingProcessPackageFamilyName;
}
