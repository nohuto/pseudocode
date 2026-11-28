/*
 * XREFs of ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x69CEB523
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MAEHI@Z @ 0x69BA0920 (-v_AllowVerb@CTaskbandPin@@MAEHI@Z.c)
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x69CEB4DC (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 * Callees:
 *     ??1?$CTSmartObj@PAXV?$CAutoHandle_Policy@PAX@@@@QAE@XZ @ 0x6996EDC0 (--1-$CTSmartObj@PAXV-$CAutoHandle_Policy@PAX@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z @ 0x69CEB054 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YGJPAXPAPAX@Z.c)
 */

unsigned int __fastcall CallerIdentity::IsProcessAppContainer(void *a1, bool *a2)
{
  signed int v3; // eax
  unsigned int v4; // esi
  bool v5; // sf
  signed int LastError; // eax
  bool v7; // sf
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
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::~CTSmartObj<void *,CAutoHandle_Policy<void *>>((int *)TokenHandle);
  return v4;
}
