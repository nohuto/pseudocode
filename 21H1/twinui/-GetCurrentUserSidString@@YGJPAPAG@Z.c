/*
 * XREFs of ?GetCurrentUserSidString@@YGJPAPAG@Z @ 0x1010BF45
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ @ 0x1010921E (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AAE_NXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AAEJXZ @ 0x10213649 (-_InitializeFamilySafety@CSettingsManager@@AAEJXZ.c)
 * Callees:
 *     ?GetCurrentUserSid@@YGJPAPAX@Z @ 0x1010C119 (-GetCurrentUserSid@@YGJPAPAX@Z.c)
 */

int __thiscall GetCurrentUserSidString(LPWSTR *this)
{
  signed int CurrentUserSid; // esi
  signed int LastError; // eax
  bool v5; // sf
  void **v6; // [esp+0h] [ebp-Ch]
  PSID Sid; // [esp+8h] [ebp-4h]

  *this = 0;
  CurrentUserSid = GetCurrentUserSid(v6);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, this) )
    {
      CurrentUserSid = 0;
    }
    else
    {
      LastError = GetLastError();
      CurrentUserSid = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        CurrentUserSid = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        CurrentUserSid = -2147467259;
    }
    LocalFree(Sid);
  }
  return CurrentUserSid;
}
