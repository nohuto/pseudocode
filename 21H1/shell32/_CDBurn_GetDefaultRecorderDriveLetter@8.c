/*
 * XREFs of _CDBurn_GetDefaultRecorderDriveLetter@8 @ 0x69A353EA
 * Callers:
 *     ?GetRecorderDriveLetter@CCDBurn@@UAGJPAGI@Z @ 0x69A29C50 (-GetRecorderDriveLetter@CCDBurn@@UAGJPAGI@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C360 (-_CanSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CDBurn_GetDefaultRecorderDriveLetter(LPWSTR pszRoot, unsigned int a2)
{
  int result; // eax
  bool v4; // sf
  int pvData; // [esp+4h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF

  result = -2147024809;
  if ( a2 >= 4 )
  {
    pcbData = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0,
               &pvData,
               &pcbData);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      PathBuildRootW(pszRoot, pvData);
      result = 0;
      if ( !*pszRoot )
        return -2147467259;
    }
  }
  return result;
}
