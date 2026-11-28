/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100B6B1A
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x100A9A81 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100AE095 (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z @ 0x103E29A7 (-GetAppIdFromProcessId@CallerIdentity@@YGJKPAPAG@Z.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z @ 0x100AC49E (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YGJPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPAIPAG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PA_N@Z @ 0x100B6FB0 (-Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall CallerIdentity::GetProcessAppId(HANDLE a1, struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a2)
{
  unsigned __int16 *v4; // edi
  void *v5; // ecx
  int LastError; // esi
  bool v7; // cc
  int v9; // ecx
  void *v10; // eax
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v11; // esi
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *AppUserModelId; // eax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **v13; // [esp+0h] [ebp-20h]
  unsigned int v14; // [esp+0h] [ebp-20h]
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v15; // [esp+4h] [ebp-1Ch]
  const char *v16; // [esp+4h] [ebp-1Ch]
  bool *v17; // [esp+8h] [ebp-18h]
  unsigned int v18; // [esp+8h] [ebp-18h]
  unsigned __int16 *v19; // [esp+10h] [ebp-10h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v20; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v21; // [esp+18h] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v4 = 0;
  v19 = 0;
  *a2 = 0;
  if ( a1 == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4;
    goto LABEL_3;
  }
  if ( OpenProcessToken(a1, 8u, &TokenHandle) )
  {
LABEL_3:
    LastError = 0;
    goto LABEL_4;
  }
  LastError = GetLastError();
LABEL_4:
  v7 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open((ARI::ProcessToken::SysAppId *)&v19, v5, v13, v15, v17);
    if ( TokenHandle != (HANDLE)-4 )
      CloseHandle(TokenHandle);
    v4 = v19;
    v7 = LastError <= 0;
  }
  if ( !v7 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError != -2147023728 && LastError != -2147024891 )
  {
    if ( LastError >= 0 )
    {
      if ( ARI::ProcessToken::SysAppId::GetAppUserModelId(
             0,
             v4,
             0,
             (ARI::ProcessToken::SysAppId *)&v21,
             0,
             (unsigned int)v13,
             (unsigned int *)v15,
             (unsigned __int16 *)v17) == 122 )
      {
        v20 = 0;
        CoTaskMemFree(0);
        v10 = (void *)_AllocStringWorker<CTCoAllocPolicy>(0, v21, v9, (unsigned __int16 **)&v20);
        LastError = (int)v10;
        if ( (int)v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            v10,
            (unsigned int)v13,
            (const char *)v15,
            (int)v17);
        }
        else
        {
          v11 = v20;
          AppUserModelId = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                                                                    v21,
                                                                    v4,
                                                                    (unsigned int)v20,
                                                                    (ARI::ProcessToken::SysAppId *)&v21,
                                                                    v20,
                                                                    (unsigned int)v13,
                                                                    (unsigned int *)v15,
                                                                    (unsigned __int16 *)v17);
          if ( !AppUserModelId )
          {
            *a2 = v11;
            LastError = 0;
LABEL_18:
            CoTaskMemFree(AppUserModelId);
            return LastError;
          }
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                        AppUserModelId,
                        v14,
                        v16,
                        v18);
        }
        AppUserModelId = v20;
        goto LABEL_18;
      }
      LastError = -2147418113;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (void *)LastError,
      (unsigned int)v13,
      (const char *)v15,
      (int)v17);
  }
  return LastError;
}
