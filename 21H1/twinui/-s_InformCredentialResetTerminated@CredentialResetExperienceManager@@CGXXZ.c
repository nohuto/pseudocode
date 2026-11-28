/*
 * XREFs of ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CGXXZ @ 0x102FF040
 * Callers:
 *     _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE (_lambda_5eedf800ef2f471a3f633affabacaae5_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __stdcall CredentialResetExperienceManager::s_InformCredentialResetTerminated()
{
  void *v0; // eax
  unsigned int v1; // [esp-18h] [ebp-1Ch]
  const char *v2; // [esp-14h] [ebp-18h]
  int v3; // [esp-10h] [ebp-14h]
  int Buffer; // [esp+0h] [ebp-4h] BYREF
  void *retaddr; // [esp+8h] [ebp+4h]

  Buffer = 17;
  v0 = (void *)((unsigned int)&_ImageBase | RtlPublishWnfStateData(
                                              WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE,
                                              0,
                                              &Buffer,
                                              4u,
                                              0));
  if ( (int)v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      v0,
      v1,
      v2,
      v3);
}
