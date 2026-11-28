/*
 * XREFs of ?RemoveAccess@CLockScreenStatics@@UAGJXZ @ 0x102C5C70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z @ 0x102C62F5 (-_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z.c)
 */

int __stdcall CLockScreenStatics::RemoveAccess(CLockScreenStatics *this)
{
  CLockScreenStatics *v1; // ecx
  int CallingProcessAppId; // esi
  LPVOID pv; // [esp+4h] [ebp-4h] BYREF

  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pv);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RemoveAccess(v1, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  return CallingProcessAppId;
}
