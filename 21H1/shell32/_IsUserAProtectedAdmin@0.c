/*
 * XREFs of _IsUserAProtectedAdmin@0 @ 0x69C229FA
 * Callers:
 *     ?OnMediaArrival@CMountPoint@@SGXPBG@Z @ 0x69C219EE (-OnMediaArrival@CMountPoint@@SGXPBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 * Callees:
 *     _SHTestTokenMembership@8 @ 0x69968FA0 (_SHTestTokenMembership@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsUserAProtectedAdmin()
{
  BOOL v0; // esi
  HANDLE CurrentProcess; // eax
  HANDLE TokenHandle; // [esp+4h] [ebp-10h] BYREF
  HANDLE TokenInformation; // [esp+8h] [ebp-Ch] BYREF
  DWORD ReturnLength; // [esp+Ch] [ebp-8h] BYREF

  v0 = 0;
  TokenHandle = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 4u, &ReturnLength) )
    {
      v0 = SHTestTokenMembership(TokenInformation, 0x220u);
      CloseHandle(TokenInformation);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
