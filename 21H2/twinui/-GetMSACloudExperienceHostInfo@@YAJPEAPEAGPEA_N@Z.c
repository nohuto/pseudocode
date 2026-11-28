/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18042E568
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802F0A0C (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800BFE68 (IsCflGetScenarioDataPresent.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetMSACloudExperienceHostInfo(unsigned __int16 **a1, bool *a2)
{
  int ScenarioData; // ebx
  bool v5; // bl
  int v6; // eax
  bool v7; // cl
  unsigned __int16 *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWCH lpString1; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( IsCflGetScenarioDataPresent() )
  {
    lpString1 = 0LL;
    ScenarioData = CflGetScenarioData(&lpString1, 0LL, 0LL);
    if ( ScenarioData >= 0 )
    {
      v5 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
        || CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
      v6 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
      v7 = v6 == 2;
      if ( v5 || v6 == 2 )
      {
        v8 = (unsigned __int16 *)lpString1;
        lpString1 = 0LL;
        *a1 = v8;
        *a2 = v7;
        ScenarioData = 0;
      }
      else
      {
        ScenarioData = -2146893807;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x96,
          (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)0x80090011LL);
      }
    }
    if ( lpString1 )
      CflFreeBuffer(lpString1);
  }
  else
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
  }
  return (unsigned int)ScenarioData;
}
