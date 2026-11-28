/*
 * XREFs of GetSidStringFromToken @ 0x100F759F
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YG_NXZ @ 0x100F6CA9 (-IsStartScreenFilterEnabled@@YG_NXZ.c)
 *     _IsUserTokenAssignedAccessConfigured@8 @ 0x10151CB5 (_IsUserTokenAssignedAccessConfigured@8.c)
 *     ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB (-IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall GetSidStringFromToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  int LastError; // edi
  PSID *v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-1Ch]
  void *v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  const char *v9; // [esp+8h] [ebp-10h]
  DWORD ReturnLength; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  LastError = 0;
  ReturnLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenUser, 0, 0, &ReturnLength) && GetLastError() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
             (void *)HIDWORD(v6),
             (unsigned int)v8,
             v9);
  LODWORD(v6) = ReturnLength;
  v4 = (PSID *)CoTaskMemAlloc(v6);
  if ( v4 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenUser, v4, ReturnLength, &ReturnLength)
      || (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)StringSid),
          StringSid[1] = (LPWSTR)-1,
          StringSid[2] = (LPWSTR)-1,
          !ConvertSidToStringSidW(*v4, StringSid)) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                    v7,
                    (unsigned int)v8,
                    v9);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      34,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (void *)0x8007000E,
      (unsigned int)v7,
      v8,
      (int)v9);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return LastError;
}
