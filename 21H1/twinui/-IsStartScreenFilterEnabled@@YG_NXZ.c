/*
 * XREFs of ?IsStartScreenFilterEnabled@@YG_NXZ @ 0x100F6CA9
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UAGXPAUIImmersiveSettingsCache@@@Z @ 0x100F6C00 (-RefreshSettings@CEdgeUiInput@@UAGXPAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YG_NXZ @ 0x100E4A36 (-IsUserOOBEOrCredentialReset@@YG_NXZ.c)
 *     _IsUserSidAssignedAccessSingleApp@4 @ 0x100F6CFB (_IsUserSidAssignedAccessSingleApp@4.c)
 *     GetSidStringFromToken @ 0x100F759F (GetSidStringFromToken.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YG_NXZ @ 0x100F7652 (-IsShellLauncherEnabledForCurrentUser@@YG_NXZ.c)
 */

bool __stdcall IsStartScreenFilterEnabled()
{
  int v0; // esi
  bool result; // al
  LPWSTR StringSid[3]; // [esp+0h] [ebp-Ch] BYREF

  if ( IsUserOOBEOrCredentialReset() )
    return 1;
  v0 = 0;
  memset(StringSid, 0, sizeof(StringSid));
  if ( GetSidStringFromToken((HANDLE)0xFFFFFFFC, StringSid) >= 0 )
    v0 = IsUserSidAssignedAccessSingleApp(StringSid[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)StringSid);
  if ( v0 )
    return 1;
  result = IsShellLauncherEnabledForCurrentUser();
  if ( result )
    return 1;
  return result;
}
