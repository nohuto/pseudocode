/*
 * XREFs of _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x180014DE0
 * Callers:
 *     wistd::__function::__func__lambda_5d626f19f0ca47c8936b11010049d0f9__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180014DD0 (wistd--__function--__func__lambda_5d626f19f0ca47c8936b11010049d0f9__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180014EAC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x180028580 (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800867D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802EE520 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x1802EE688 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1802EE7EC (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5d626f19f0ca47c8936b11010049d0f9_::operator()(CredentialResetExperienceManager **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rbx
  char v4; // si
  RTL_SRWLOCK *v5; // [rsp+58h] [rbp+10h] BYREF

  if ( *a2 )
  {
    if ( IsCredentialReset()
      || (LODWORD(v5) = 0,
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
            L"TransitionCflScenario",
            0,
            (int *)&v5),
          (_DWORD)v5) )
    {
      CredentialResetExperienceManager::s_ReportRunning(1);
    }
  }
  else
  {
    v3 = (RTL_SRWLOCK *)((char *)*a1 + 184);
    AcquireSRWLockShared(v3);
    v5 = v3;
    v4 = *((_BYTE *)*a1 + 192);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    CredentialResetExperienceManager::s_ReportRunning(0);
    if ( v4
      && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && (int)CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
