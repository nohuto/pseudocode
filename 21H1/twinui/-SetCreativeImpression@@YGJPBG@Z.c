/*
 * XREFs of ?SetCreativeImpression@@YGJPBG@Z @ 0x1039DBB7
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z @ 0x10395A80 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJPAUHSTRING__@@0H@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

LSTATUS __thiscall SetCreativeImpression(const WCHAR *this)
{
  const void *v2; // ecx
  LSTATUS result; // eax
  unsigned int v4; // [esp+0h] [ebp-28h]
  struct _SECURITY_ATTRIBUTES *v5; // [esp+4h] [ebp-24h]
  _FILETIME FileTime; // [esp+Ch] [ebp-1Ch] BYREF
  _SYSTEMTIME SystemTime; // [esp+14h] [ebp-14h] BYREF

  memset(&SystemTime, 0, sizeof(SystemTime));
  GetSystemTime(&SystemTime);
  FileTime.dwLowDateTime = 0;
  FileTime.dwHighDateTime = 0;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  result = _RegSetKeyValueWithSDDL(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             HKEY_CURRENT_USER,
             this,
             3u,
             (BYTE *)&FileTime,
             8u,
             v2,
             v4,
             v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
