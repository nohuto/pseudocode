/*
 * XREFs of ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x103E2C63
 * Callers:
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x103E2C08 (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z @ 0x100AD9D8 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

unsigned int __fastcall CallerIdentity::IsProcessAppContainer(void *a1, bool *a2)
{
  signed int v3; // eax
  unsigned int v4; // esi
  bool v5; // sf
  signed int LastError; // eax
  bool v7; // sf
  HANDLE v8; // ecx
  void *v9; // ecx
  DWORD ReturnLength; // [esp+10h] [ebp-18h] BYREF
  int TokenInformation; // [esp+14h] [ebp-14h] BYREF
  HANDLE TokenHandle[4]; // [esp+18h] [ebp-10h] BYREF

  *a2 = 0;
  TokenHandle[0] = 0;
  v3 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(a1, TokenHandle);
  v4 = v3;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    v5 = 1;
  }
  if ( !v5 )
  {
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle[0], TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      v4 = 0;
      *a2 = TokenInformation != 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v4 = -2147467259;
    }
  }
  TokenHandle[3] = 0;
  v8 = TokenHandle[0];
  TokenHandle[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v8) )
    CloseHandle(v9);
  return v4;
}
