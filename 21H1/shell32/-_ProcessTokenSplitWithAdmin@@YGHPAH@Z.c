/*
 * XREFs of ?_ProcessTokenSplitWithAdmin@@YGHPAH@Z @ 0x69A7F5F6
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z @ 0x69A7F36D (-_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z.c)
 * Callees:
 *     _SHTestTokenMembership@8 @ 0x69968FA0 (_SHTestTokenMembership@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _ProcessTokenSplitWithAdmin(BOOL *this)
{
  int v2; // esi
  HANDLE CurrentProcess; // eax
  BOOL v4; // eax
  HANDLE v6; // [esp-4h] [ebp-1Ch]
  HANDLE TokenHandle; // [esp+8h] [ebp-10h] BYREF
  HANDLE TokenInformation; // [esp+Ch] [ebp-Ch] BYREF
  DWORD ReturnLength; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  *this = 0;
  TokenHandle = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 4u, &ReturnLength) )
    {
      v4 = SHTestTokenMembership(TokenInformation, 0x220u);
      v6 = TokenInformation;
      *this = v4;
      v2 = 1;
      CloseHandle(v6);
    }
    CloseHandle(TokenHandle);
  }
  return v2;
}
