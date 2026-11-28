/*
 * XREFs of _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE
 * Callers:
 *     wistd::__function::__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall(unsigned_long_const_&)_::operator() @ 0x1009EF60 (wistd--__function--__func__lambda_5eedf800ef2f471a3f633affabacaae5__void___stdcall(unsigned_long.c)
 * Callees:
 *     ?IsAutoLogonAfterCredentialReset@@YG_NXZ @ 0x1009F176 (-IsAutoLogonAfterCredentialReset@@YG_NXZ.c)
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z @ 0x1009F1A3 (-s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z.c)
 *     ?IsCredentialReset@@YG_NXZ @ 0x100A29C4 (-IsCredentialReset@@YG_NXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?DismissView@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEDB4 (-DismissView@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEED0 (-DismissWindows@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CGXXZ @ 0x102FF040 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CGXXZ.c)
 */

void __userpurge lambda_5eedf800ef2f471a3f633affabacaae5_::operator()(
        CredentialResetExperienceManager **a1@<ecx>,
        bool a2@<dil>,
        _DWORD *a3)
{
  RTL_SRWLOCK *v4; // edi
  char v5; // bl
  bool v7; // [esp+0h] [ebp-Ch]
  void (__stdcall *v8)(PSRWLOCK); // [esp+4h] [ebp-8h] BYREF
  RTL_SRWLOCK *v9; // [esp+8h] [ebp-4h] BYREF

  if ( *a3 )
  {
    if ( IsCredentialReset() || IsAutoLogonAfterCredentialReset() )
      CredentialResetExperienceManager::s_ReportRunning(v7);
  }
  else
  {
    v4 = (RTL_SRWLOCK *)((char *)*a1 + 96);
    AcquireSRWLockShared(v4);
    v5 = *((_BYTE *)*a1 + 100);
    if ( v4 )
    {
      v9 = v4;
      v8 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
    }
    CredentialResetExperienceManager::s_ReportRunning(a2);
    if ( v5
      && CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
