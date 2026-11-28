/*
 * XREFs of ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1802F09AC
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x180014DE0 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void CredentialResetExperienceManager::s_InformCredentialResetTerminated(void)
{
  NTSTATUS v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = 17;
  v0 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (const char *)(unsigned int)v0);
}
