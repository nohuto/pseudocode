/*
 * XREFs of ?RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z @ 0x102C5CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z @ 0x102C62F5 (-_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z.c)
 *     ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x103D969A (-GenerateAppUserModelId@@YGJPBG0PAPAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __stdcall CLockScreenStatics::RemoveAccessForApplication(CLockScreenStatics *this, HSTRING string)
{
  int CallingProcessPackageFamilyName; // esi
  CLockScreenStatics *v3; // ecx
  CallerIdentity *v5; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-10h]
  unsigned __int16 **v7; // [esp+4h] [ebp-Ch]
  unsigned __int16 **v8; // [esp+4h] [ebp-Ch]
  LPVOID pv[2]; // [esp+8h] [ebp-8h] BYREF

  if ( !string || !WindowsGetStringRawBuffer(string, 0) )
    return -2147024809;
  CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v7);
  if ( CallingProcessPackageFamilyName >= 0 )
  {
    CallingProcessPackageFamilyName = GenerateAppUserModelId((const unsigned __int16 *)pv, v6, v8);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      CallingProcessPackageFamilyName = CLockScreenStatics::_RemoveAccess(v3, (const unsigned __int16 *)pv[0]);
      CoTaskMemFree(pv[0]);
    }
    CoTaskMemFree(pv[1]);
  }
  return CallingProcessPackageFamilyName;
}
