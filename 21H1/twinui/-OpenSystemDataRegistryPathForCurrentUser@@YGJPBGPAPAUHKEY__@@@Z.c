/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z @ 0x1010C04C
 * Callers:
 *     ??0ScaleFactorInfo@@QAE@PBG@Z @ 0x1010BF86 (--0ScaleFactorInfo@@QAE@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?GetCurrentUserSid@@YGJPAPAX@Z @ 0x1010C119 (-GetCurrentUserSid@@YGJPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall OpenSystemDataRegistryPathForCurrentUser(int a1, HKEY *a2)
{
  signed int CurrentUserSid; // esi
  LSTATUS v4; // eax
  signed int LastError; // eax
  bool v7; // sf
  void **v8; // [esp+0h] [ebp-21Ch]
  PSID Sid; // [esp+8h] [ebp-214h]
  LPWSTR StringSid; // [esp+Ch] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+10h] [ebp-20Ch] BYREF

  *a2 = 0;
  CurrentUserSid = GetCurrentUserSid(v8);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) )
    {
      CurrentUserSid = StringCchPrintfW(
                         (unsigned __int16 *)SubKey,
                         0x104u,
                         L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         StringSid,
                         L"AnyoneRead",
                         L"ScaleFactors");
      if ( CurrentUserSid >= 0 )
      {
        v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        CurrentUserSid = v4;
        if ( v4 > 0 )
          CurrentUserSid = (unsigned __int16)v4 | 0x80070000;
      }
      LocalFree(StringSid);
    }
    else
    {
      LastError = GetLastError();
      CurrentUserSid = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        CurrentUserSid = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        CurrentUserSid = -2147467259;
    }
    LocalFree(Sid);
  }
  return CurrentUserSid;
}
