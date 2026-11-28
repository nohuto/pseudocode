/*
 * XREFs of ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x18042E810
 * Callers:
 *     ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x1800B7F34 (--1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ.c)
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x18042C60C (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x18042C718 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x18042C7FC (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x18042CE68 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x18042D01C (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x18042D8B4 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x18042F0F8 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRedirectionKeyPath(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SIZE_T cb; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int16 *v18; // [rsp+88h] [rbp+20h]

  *a3 = 0LL;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetPersistedRegistryLocationW(a1, a2, a3, 0LL, &cb) == 234 )
  {
    v8 = (unsigned __int16 *)CoTaskMemAlloc((unsigned int)cb);
    v9 = v8;
    v10 = v8;
    v18 = v8;
    if ( v8 && !(unsigned int)GetPersistedRegistryLocationW(a1, a2, v8, (unsigned int)cb, 0LL) )
    {
      v10 = 0LL;
      v18 = 0LL;
      *a3 = v9;
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( *a3 )
    return 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a2, v11, v15, (void **)a3);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E,
    (__int64)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h",
    (const char *)(unsigned int)v12);
  return v13;
}
