/*
 * XREFs of ?GetRedirectionKeyPath@@YGJPBG0PAPAG@Z @ 0x103F5CD9
 * Callers:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x100A1A8A (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUCensusTrackingInfo@123@AA_N2PBG@Z @ 0x100A1B9C (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x100A1CAE (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x103F462C (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z.c)
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z @ 0x103F46CF (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z @ 0x103F4774 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x103F63F7 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__userpurge GetRedirectionKeyPath@<eax>(
        unsigned __int16 *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 **a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v5; // esi
  unsigned __int16 *v6; // edi
  unsigned __int16 *v7; // esi
  unsigned int v8; // kr00_4
  void *v9; // eax
  void *v10; // esi
  SIZE_T v12; // [esp-4h] [ebp-34h]
  const char *v13; // [esp+4h] [ebp-2Ch]
  int v14; // [esp+8h] [ebp-28h]
  void (__stdcall *v15)(LPVOID); // [esp+10h] [ebp-20h] BYREF
  unsigned __int16 *v16; // [esp+14h] [ebp-1Ch]
  unsigned __int16 *v17; // [esp+18h] [ebp-18h] BYREF
  unsigned __int16 *v18; // [esp+1Ch] [ebp-14h]
  SIZE_T cb; // [esp+20h] [ebp-10h] BYREF
  int v20; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v5 = a1;
  v18 = a1;
  v17 = a2;
  *a3 = 0;
  LODWORD(cb) = 0;
  if ( GetPersistedRegistryLocationW(a2, a1, a3, 0, &cb) == 234 )
  {
    LODWORD(v12) = cb;
    v6 = (unsigned __int16 *)CoTaskMemAlloc(v12);
    v7 = v6;
    v16 = v6;
    v20 = 0;
    if ( v6 && !GetPersistedRegistryLocationW(v17, v18, v6, cb, 0) )
    {
      v7 = 0;
      v16 = 0;
      *a3 = v6;
    }
    v20 = -1;
    if ( v7 )
    {
      v17 = v7;
      v15 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v17);
    }
    v5 = v18;
  }
  if ( *a3 )
    return 0;
  v8 = wcslen(v5);
  v9 = (void *)_AllocStringWorker<CTCoAllocPolicy>(v5, v8, v8, a3);
  v10 = v9;
  if ( (int)v9 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    46,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h",
    v9,
    HIDWORD(v12),
    v13,
    v14);
  return v10;
}
