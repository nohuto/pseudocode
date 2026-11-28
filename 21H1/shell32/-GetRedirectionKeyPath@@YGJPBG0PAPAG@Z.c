/*
 * XREFs of ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x69C91D8E
 * Callers:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x69963AD0 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUCensusTrackingInfo@123@AA_N2PBG@Z @ 0x69963BD8 (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x69963CE0 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x69C911D6 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x69C91EDF (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__userpurge GetRedirectionKeyPath@<eax>(
        const unsigned __int16 *a1@<edx>,
        char *a2@<ecx>,
        char **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  char *v6; // eax
  char *v7; // esi
  char *v8; // eax
  unsigned int v9; // kr00_4
  void *v10; // eax
  void *v11; // esi
  SIZE_T v13; // [esp-4h] [ebp-20h]
  const char *v14; // [esp+4h] [ebp-18h]
  int v15; // [esp+8h] [ebp-14h]
  void (__stdcall *v16)(LPVOID); // [esp+Ch] [ebp-10h] BYREF
  char *v17; // [esp+10h] [ebp-Ch] BYREF
  SIZE_T cb; // [esp+14h] [ebp-8h] BYREF

  v17 = a2;
  *a3 = 0;
  LODWORD(cb) = 0;
  if ( GetPersistedRegistryLocationW(a2, a1, a3, 0, &cb) == 234 )
  {
    LODWORD(v13) = cb;
    v6 = (char *)CoTaskMemAlloc(v13);
    v7 = v6;
    if ( v6 )
    {
      if ( !GetPersistedRegistryLocationW(v17, a1, v6, cb, 0) )
      {
        v8 = v7;
        v7 = 0;
        *a3 = v8;
      }
      if ( v7 )
      {
        v17 = v7;
        v16 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
      }
    }
  }
  if ( *a3 )
    return 0;
  v9 = wcslen(a1);
  v10 = (void *)_AllocStringWorker<CTCoAllocPolicy>(a1, v9, v9, a3);
  v11 = v10;
  if ( (int)v10 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h",
    v10,
    HIDWORD(v13),
    v14,
    v15);
  return v11;
}
