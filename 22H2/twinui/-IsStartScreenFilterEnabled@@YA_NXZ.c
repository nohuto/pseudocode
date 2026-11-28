/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x1800262A4
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800261D0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x180026574 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x180028400 (GetSidStringFromToken.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18002851C (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180028550 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096ED0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsStartMenuSuppressedByShellLauncher@@YA_NXZ @ 0x1800C4DAC (-IsStartMenuSuppressedByShellLauncher@@YA_NXZ.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180176C8C (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

bool IsStartScreenFilterEnabled(void)
{
  __int64 v0; // rdx
  BOOL v1; // ebx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  memset(StringSid, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0 )
  {
    LOBYTE(v0) = 1;
    v1 = GetAssignedAccessTypeForUser(StringSid[0], v0) == 1;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(StringSid);
    if ( v1 )
      return 1;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(StringSid);
  }
  return IsShellLauncherEnabledForCurrentUser() && IsStartMenuSuppressedByShellLauncher();
}
